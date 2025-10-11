#include "body/out.h"




bool quit = false;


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

Image *testImage = new Image("sample.png");
ctx.font2 = new Image("./src/literas_1.png");

console.log("papa loh !");

    while (!quit)
    {
        ///////////////// => FPS
        Uint64 currentTick = SDL_GetTicks();
        /////////////// <= FPS

        // while (SDL_PollEvent(&e))
        // {
        //     if (e.type == SDL_EVENT_QUIT)
        //     {
        //         quit = true;
        //     }
        //     else if (e.type == SDL_EVENT_KEY_DOWN)
        //     {
        //          SDL_Log("pressing! %d", e.key.key);
        //     }
        //     else if (e.type == SDL_EVENT_MOUSE_MOTION)
        //     {
        //         // SDL_Log("x, y: %f, %f", e.motion.x, e.motion.y);
        //         //  SDL_Log("x, y: %f, %f", e.motion.xrel, e.motion.yrel);
        //     }
        //     else if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN)
        //     {
        //         // SDL_Log("%d",e.button.clicks);
        //         // SDL_Log("mouse key: %d", e.button.button);
        //     }
        // }

        // if (keys[SDL_SCANCODE_1] == true)
        // {
        //     //  SDL_Log("1 pressed");
        // }

        // float x, y;
        // SDL_MouseButtonFlags mouse = SDL_GetGlobalMouseState(&x, &y);
        // SDL_Log("x, y : %f, %f", x, y);

        /////////////// <= events
        
       ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT); // vremenno !!!
       ctx.ClearRect();
       ctx.FillRect(100, 100, 200, 200, "red");
       ctx.StrokeRect(200, 200, 200, 200, "violet");
       SDL_FPoint p1 = {.x = 300, .y = 300};
       SDL_FPoint p2 = {.x = 500, .y = 500};
       ctx.DrawLine(p1, p2, 20, 200, 20, 255);
       ctx.DrawText(10, 10, 30, "Papa loh !");

      // ctx.DrawImage(ctx.font, 0, 0, 20, 20, 10, 10, 50, 50);
      // ctx.DrawImage(testImage, 0, 0, 676, 600, 10, 10, 512, 512); // ok !
      // ctx.DrawHendleFigure();
      

        listenner(e, quit);
        console.proc(mouse.x, mouse.y, mouse.leftKey);

        console.draw();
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

    delete testImage;
    testImage = nullptr;

    return 0;
};