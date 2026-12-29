#pragma once

struct GLFWwindow;   // exists somewhere; GLFW defines it

namespace engine {
    class GraphicsManager {
    public:
        bool Start();          // false if the window couldn't open
        void Stop();
        bool ShouldClose();
        void PollEvents();

    private:
        GLFWwindow* window = nullptr;
    };
}