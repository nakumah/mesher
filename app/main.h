//
// Created by ndehn on 2026-12-21.
//

#ifndef MESHER_MAIN_H
#define MESHER_MAIN_H
#include "GLFW/glfw3.h"

struct GLFWwindow;

void frameBufferSizeCallback(GLFWwindow* window, int width, int height);

void processInput(GLFWwindow *window);

#endif //MESHER_MAIN_H
