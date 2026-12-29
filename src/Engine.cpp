#include"Engine.h"
#include<iostream>
namespace engine {
    
    
    bool Engine::Start(){
        return graphics.Start();
    }

    void Engine::Stop() {
        graphics.Stop();
    }

    void Engine::Run() {
        while (!graphics.ShouldClose()) {
            graphics.PollEvents();
        }
    }
}