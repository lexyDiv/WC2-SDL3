#include "methods/deleter/process.cpp"


bool quit = false;

int main()
{

    //////////////// => envent

    // int w, h;
    // SDL_GetWindowSize(window, &w, &h);
    // SDL_WarpMouseInWindow(window, w /2, h/2);

    Uint64 fps = 0;
    Uint64 lastTime = 0;

    //   SDL_Texture *texture = SDL_CreateTexture(rer, SDL_PIXELFORMAT_RGB24, SDL_TEXTUREACCESS_STATIC, 300, 300 );
    //   SDL_PropertiesID id = SDL_GetTextureColorModFloat;
    //   std::string str = std::to_string(id);

    while (!quit)
    {

        ///////////////// => FPS
        Uint64 currentTick = SDL_GetTicks();

        ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT); // vremenno !!!
        ctx.ClearRect();
        ctx.FillRect(100, 100, 200, 200, "red");
        ctx.StrokeRect(200, 200, 200, 200, "violet");
        SDL_FPoint p1 = {.x = 300, .y = 300};
        SDL_FPoint p2 = {.x = 500, .y = 500};
        ctx.DrawLine(p1, p2, 20, 200, 20, 255);
        ctx.DrawText(10, 10, 60, "Papa loh !");

        listenner(quit);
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

    return 0;
};