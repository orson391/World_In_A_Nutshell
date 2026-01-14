#define SDL_MAIN_HANDLED

#include <vector>
#include <iostream>
#include <SDL3/SDL_main.h>
#include <SDL3_image/SDL_image.h>

int main(int argc, char *argv[])
{

    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window *_window = SDL_CreateWindow("SDL3 Window", 400, 300, SDL_WINDOW_RESIZABLE);

    SDL_Renderer *_renderer = SDL_CreateRenderer(_window, "SDL3 Renderer");

    bool _run = true;

    while (_run)
    {
        SDL_Event __event;
        while (SDL_PollEvent(&__event))
        {
            if (__event.type == SDL_EVENT_QUIT)
            {
                _run = false;
            }
            SDL_SetRenderDrawColor(_renderer, 20, 20, 30, 255);
            SDL_RenderClear(_renderer);

            SDL_RenderPresent(_renderer);
        }
    }

    SDL_DestroyRenderer(_renderer);
    SDL_DestroyWindow(_window);
    SDL_Quit();

    return 0;

    // if (!Coregame::initGame("My Game", WINDOW_WIDTH, WINDOW_HEIGHT))
    // {
    //     return -1;
    // }

    // // Timing
    // Uint32 lastTime = SDL_GetTicks();
    // const float targetFrameTime = 1.0f / 60.0f;

    // // Main Game Loop
    // while (Coregame::running)
    // {
    //     Uint32 startTime = SDL_GetTicks();
    //     float deltaTime = (startTime - lastTime) / 1000.0f;
    //     Coregame::deltaTime = deltaTime;
    //     lastTime = startTime;

    //     // --- INPUT HANDLING ---
    //     Coregame::handleEvents();

    //     // --- RENDERING ---
    //     Coregame::clear();

    //     Coregame::render();

    //     // --- FRAME DELAY FOR STABLE FPS ---
    //     Uint32 frameTime = SDL_GetTicks() - startTime;
    //     float delay = targetFrameTime - (frameTime / 1000.0f);
    //     if (delay > 0)
    //     {
    //         SDL_Delay(static_cast<Uint32>(delay * 1000.0f));
    //     }
    // }

    // Coregame::cleanGame();

    return 0;
}
