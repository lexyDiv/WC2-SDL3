#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_surface.h>
#include <SDL3/SDL_render.h>
#include <SDL3_image/SDL_image.h>
#include <iostream>
#include <string>
#include <vector>



bool run = true;
SDL_Window *window;
SDL_Renderer *rer = nullptr;
int width = 1024;
int height = 768;

SDL_Surface *surface;

SDL_Texture *huy = nullptr;

    SDL_FRect rect {
        .x = 10,
        .y = 10,
        .w = 512,
        .h = 512
    };

void drawGlobal(SDL_Texture *t)
{
    SDL_SetRenderDrawColor(rer, 30, 40, 50, 255);
    SDL_RenderClear(rer);
    ///////////////
    

    SDL_RenderTexture(rer, t, nullptr, &rect);
    rect.x += 0.1f;
    ////////////////////
    SDL_RenderPresent(rer);
}

void update()
{
}

int main()
{

    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO))
    {
        SDL_Log("not init !");
        return -1;
    }

    window = SDL_CreateWindow("papa loh", width, height,
                              SDL_WINDOW_RESIZABLE | SDL_WINDOW_FULLSCREEN);

    rer = SDL_CreateRenderer(window, nullptr);
     SDL_SetRenderLogicalPresentation(rer, width, height, SDL_LOGICAL_PRESENTATION_STRETCH); // strech
   // SDL_SetRenderLogicalPresentation(rer, width, height, SDL_LOGICAL_PRESENTATION_LETTERBOX); // proportional strech


   huy = IMG_LoadTexture(rer, "sample.png");

    //////////////// => envent
    SDL_Event e;
    const bool *keys = SDL_GetKeyboardState(nullptr);

    // int w, h;
    // SDL_GetWindowSize(window, &w, &h);
    // SDL_WarpMouseInWindow(window, w /2, h/2);

    Uint64 fps = 0;
    Uint64 lastTime = 0;

   surface = SDL_LoadBMP("./test.bmp");
   SDL_Texture *texture = SDL_CreateTextureFromSurface(rer, surface);
   SDL_DestroySurface(surface);

//   SDL_Texture *texture = SDL_CreateTexture(rer, SDL_PIXELFORMAT_RGB24, SDL_TEXTUREACCESS_STATIC, 300, 300 );
//   SDL_PropertiesID id = SDL_GetTextureColorModFloat;
//   std::string str = std::to_string(id);



    while (run)
    {

        ///////////////// => FPS
        Uint64 currentTick = SDL_GetTicks();
        /////////////// <= FPS

        while (SDL_PollEvent(&e))
        {
            if (e.type == SDL_EVENT_QUIT)
            {
                run = false;
            }
            else if (e.type == SDL_EVENT_KEY_DOWN)
            {
                // SDL_Log("pressing! %d", e.key.key);
            }
            else if (e.type == SDL_EVENT_MOUSE_MOTION)
            {
                // SDL_Log("x, y: %f, %f", e.motion.x, e.motion.y);
                //  SDL_Log("x, y: %f, %f", e.motion.xrel, e.motion.yrel);
            }
            else if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN)
            {
                // SDL_Log("%d",e.button.clicks);
                // SDL_Log("mouse key: %d", e.button.button);
            }
        }

        if (keys[SDL_SCANCODE_1] == true)
        {
            //  SDL_Log("1 pressed");
        }

        float x, y;
        SDL_MouseButtonFlags mouse = SDL_GetGlobalMouseState(&x, &y);
        // SDL_Log("x, y : %f, %f", x, y);

        /////////////// <= events
        update();
        drawGlobal(huy);

        ///////////////// => FPS

        fps++;
        if (currentTick > lastTime + 1000)
        {
            lastTime = currentTick;
            std::string strOut = "fps : " + std::to_string(fps);
            SDL_SetWindowTitle(window, strOut.c_str());
            fps = 0;
        }
        Uint64 deltaTime = SDL_GetTicks() - currentTick;
        int dalay = 32 - deltaTime;
        if (dalay > 0)
        {
            SDL_Delay(dalay);
        }
        /////////////// <= FPS
    }

    SDL_DestroySurface(surface);

    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(rer);
    SDL_Quit();
    return 0;
};