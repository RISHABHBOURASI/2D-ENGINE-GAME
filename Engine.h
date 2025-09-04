#pragma once
#include <SDL2/SDL.h>

class Engine {
public:
    Engine(int width, int height);
    ~Engine();
    void Init();
    void Run();
private:
    SDL_Window* window;
    SDL_Renderer* renderer;
    bool isRunning;
    void HandleEvents();
    void Update();
    void Render();
};
