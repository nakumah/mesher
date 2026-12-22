cmake_minimum_required(VERSION 4.4)
project(Mesher)

set(CMAKE_CXX_STANDARD 20)

# attach glad
add_library(glad STATIC external/glad/src/glad.c)
target_include_directories(glad PUBLIC external/glad/include)

# connect main app
add_subdirectory(app)
