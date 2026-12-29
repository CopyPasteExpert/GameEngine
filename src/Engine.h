#pragma once
#include "GraphicsManager.h"

namespace engine {
    class Engine {
    public:
        bool Start();
        void Stop();
        void Run();
   
    private:
        GraphicsManager graphics;
    };
}