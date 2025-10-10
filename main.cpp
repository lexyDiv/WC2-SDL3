#include "body/out.h"



bool run = true;


int main()
{


    //////////////// => envent
    SDL_Event e;
    const bool *keys = SDL_GetKeyboardState(nullptr);

    // int w, h;
    // SDL_GetWindowSize(window, &w, &h);
    // SDL_WarpMouseInWindow(window, w /2, h/2);

    Uint64 fps = 0;
    Uint64 lastTime = 0;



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

        ctx.ClearRect();
       ctx.FillRect(100, 100, 200, 200, "red");
       ctx.StrokeRect(200, 200, 200, 200, "violet");
       SDL_FPoint p1 = {.x = 300, .y = 300};
       SDL_FPoint p2 = {.x = 500, .y = 500};
       ctx.DrawLine(p1, p2, 20, 200, 20, 255);
      // ctx.DrawHendleFigure();
      
       ctx.End();

        ///////////////// => FPS

        fps++;
        if (currentTick > lastTime + 1000)
        {
            lastTime = currentTick;
            std::string strOut = "fps : " + std::to_string(fps);
            SDL_SetWindowTitle(ctx.gWindow, strOut.c_str());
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

    return 0;
};