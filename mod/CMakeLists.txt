cmake_minimum_required(VERSION 3.22)
project(LocalPlayerTest CXX)
set(CMAKE_CXX_STANDARD 20)
# fmt 11.2.0 calls malloc/free without including them; newer NDK clang rejects that.
string(APPEND CMAKE_CXX_FLAGS " -include stdlib.h")
include(FetchContent)
FetchContent_Declare(preloader
    GIT_REPOSITORY https://github.com/LiteLDev/preloader-android.git
    GIT_TAG cc08b40a31471d3e2dedb267f5f17b28da2b0604)
FetchContent_MakeAvailable(preloader)
add_library(LocalPlayerTest SHARED main.cpp)
target_link_libraries(LocalPlayerTest PRIVATE preloader log)
target_link_options(LocalPlayerTest PRIVATE -Wl,-z,max-page-size=16384)
# The launcher ships an NDK r27 libc++_shared.so, older than the runner's NDK, so a mod that
# links it can fail with "cannot locate symbol". Build libc++ into the mod instead.
target_link_options(LocalPlayerTest PRIVATE -static-libstdc++ -Wl,--exclude-libs,ALL)
add_custom_command(TARGET LocalPlayerTest POST_BUILD
    COMMAND ${CMAKE_COMMAND} -DREADELF=${CMAKE_READELF} -DLIB=$<TARGET_FILE:LocalPlayerTest>
            -P ${CMAKE_CURRENT_SOURCE_DIR}/check.cmake VERBATIM)
