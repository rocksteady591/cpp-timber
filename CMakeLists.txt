cmake_minimum_required(VERSION 3.15)
project(timber)
set(CMAKE_CXX_STANDARD 20)
find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)
add_executable(timber src/main.cpp)
target_link_libraries(timber
    sfml-graphics
    sfml-window
    sfml-system
)