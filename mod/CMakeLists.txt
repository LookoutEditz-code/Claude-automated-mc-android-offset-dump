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
