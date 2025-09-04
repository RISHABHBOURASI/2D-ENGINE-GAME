#include "Engine.h"
#include <iostream>

Engine::Engine(int width, int height) : window(nullptr), renderer(nullptr), isRunning(false) {
    SDL_Init(SDL_INIT_VIDEO);
    window = SDL_CreateWindow("2D Engine", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, height, 0);
    renderer = SDL_CreateRenderer(window, -1, 0);
}

Engine::~Engine() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}

void Engine::HandleEvents() {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (event.type == SDL_QUIT)
            isRunning = false;
    }
}

void Engine::Update() {
    // Game logic update
}

void Engine::Render() {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    // Draw objects here
    SDL_RenderPresent(renderer);
}

void Engine::Run() {
    isRunning = true;
    while (isRunning) {
        HandleEvents();
        Update();
        Render();
    }
}
