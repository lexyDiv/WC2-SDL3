#include "methods/deleter/process.cpp"

bool quit = false;
int tik = 0;
bool hardReady = true;
bool goWorkReady = true;

ProtoGame *game = new Game();




void hard()
{

    while (!quit)
    {
        hardReady = false;

        if (game->isGFComplite &&
            !needReturn)
        {
            game->getPotentialWayControl2();
        }

        hardReady = true;

        this_thread::sleep_for(chrono::nanoseconds(1));
    }
}


void goWork()
{
    game->create();

    while (!quit)
    {

        if (!needReturn)
        {

            goWorkReady = false;

            game->getPotentialWayControl();

            goWorkReady = true;
        }

        this_thread::sleep_for(chrono::nanoseconds(1)); // 15
    }
};

int main()
{

    srand(time(0));

    ctx.getFont();

    SDL_Event e;

    int stop = 0;

    thread th(goWork); // ok
    thread th_h(hard);

    ///////////////////////////////////  fps
    Uint64 saveTime = SDL_GetTicks();
    int iterationsPerSecond = 0;
    int optimalDeltaTime = 1000 / 40;

    while (true)
    {

        //         ///////////////// => FPS
        Uint64 startTick = SDL_GetTicks();

        if (!quit)
        {

            needReturn = true;

            //this_thread::sleep_for(chrono::nanoseconds(3));
                while (!goWorkReady || !hardReady) {}
           // if (goWorkReady && hardReady)
           // {
                ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT);
                ctx.FillRect(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT, "white");

                if (game->isGFComplite)
                {

                    game->objMenu->getCandidateCells();
                    game->fractionsControl();
                    game->gf->trupsControl();
                    game->gf->activeShahtsControl();

                  //  deleter.process();

                    game->preDraw();
                    game->draw();
                }


                listenner(quit);
                console.proc(mouse.x, mouse.y, mouse.leftKey);

                console.draw();
                ctx.End();
        //    }

            needReturn = false;
            // this_thread::sleep_for(chrono::milliseconds(140));
        }
        else
        {

            needReturn = true;

            th.join();
            th_h.join();
            this_thread::sleep_for(chrono::milliseconds(1));
            if (goWorkReady)
            {
                delete game;
                game = nullptr;

                ctx.Close();
                break;
            }
        }

        /////    fps
        iterationsPerSecond++;

        Uint64 finishTick = SDL_GetTicks();
        Uint64 deltaTime = finishTick - startTick;
        string rSt = "delta time : " + to_string(deltaTime);
        if (deltaTime < optimalDeltaTime) {
            SDL_Delay(optimalDeltaTime - deltaTime);
        } else {
           // console.log("no deley");
        }
        // console.log(rSt);

        if (finishTick - saveTime >= 1000)
        {
            //console.log("iterations : " + to_string(iterationsPerSecond));
            iterationsPerSecond = 0;
            saveTime = finishTick;
        }

        // this_thread::sleep_for(chrono::milliseconds(14)); // 15 ok
    }

    return 0;
}

