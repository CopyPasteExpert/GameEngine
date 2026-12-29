#include "GraphicsManager.h"
#include <iostream>

#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>

namespace engine {
    bool GraphicsManager::Start() 
    {
        if (!glfwInit()) {
            std::cerr << "Failed to start GLFW\n";
            return false;
        }
        glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
        window = glfwCreateWindow(1280, 720, "My Engine", nullptr, nullptr);
        if (!window) {
            std::cerr << "Failed to create a window\n";
            glfwTerminate();
            return false;
        }
        return true;
    }

    void GraphicsManager::Stop() 
    {
    glfwDestroyWindow(window);
    window = nullptr;
    glfwTerminate();
    }

    bool GraphicsManager::ShouldClose() 
    {
        return glfwWindowShouldClose(window);
    }

    void GraphicsManager::PollEvents() 
    {
        glfwPollEvents();
    }
}