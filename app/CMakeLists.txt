add_executable(
        app main.cpp
            main.h
        variables/app_colors.h
)

include(FetchContent)

# add GLFW
FetchContent_Declare(glfw GIT_REPOSITORY https://github.com/glfw/glfw.git GIT_TAG 3.4)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(glfw)
target_link_libraries(app PRIVATE glfw)

# add opengl
find_package(OpenGL 3.3 REQUIRED)
target_link_libraries(app PRIVATE glad glfw OpenGL::GL)
