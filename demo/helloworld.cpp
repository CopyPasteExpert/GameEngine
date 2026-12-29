#include "Engine.h"

int main() {
    engine::Engine engine;
    if (!engine.Start()) return 1;
    engine.Run();
    engine.Stop();
    return 0;
}