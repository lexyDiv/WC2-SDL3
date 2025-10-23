#include "methods/deleter/process.cpp"

int tik = 0;


ProtoGame *game = new Game();

void dop_1()
{
    while (!quit)
    {

        if (game->isGFComplite && !game->isUnitsActiveComplite2)
        {
            game->unitsActiveZone(game->gf->thread_3_postIndex, false);
            game->isUnitsActiveComplite2 = true;
        }

        if (game->isGFComplite && !game->isUnitsActiveComplite5)
        {
            game->unitsActiveZone(game->gf->thread_4_postIndex, false);
            game->isUnitsActiveComplite5 = true;
        }

        dop_1Ready = false;
        if (!needReturn)
        {
            game->getPotentialWayControl3();
        }
        dop_1Ready = true;
        this_thread::sleep_for(chrono::nanoseconds(1));
    }
}

void hard()
{

    while (!quit)
    {
        if (game->isGFComplite && !game->isUnitsActiveComplite3)
        {
            game->unitsActiveZone(game->gf->thread_5_postIndex, false);
            game->isUnitsActiveComplite3 = true;
        }

        if (game->isGFComplite && !game->isUnitsActiveComplite6)
        {
            game->unitsActiveZone(game->gf->thread_6_postIndex, false);
            game->isUnitsActiveComplite6 = true;
        }
        // Uint64 startTick = SDL_GetTicks();
        hardReady = false;

        if (game->isGFComplite &&
            !needReturn)
        {
            game->getPotentialWayControl2();
        }

        hardReady = true;

        //  Uint64 finishTick = SDL_GetTicks();
        //     console.log("delta : " + to_string(finishTick - startTick));

        this_thread::sleep_for(chrono::nanoseconds(1));
    }
}

void goWork()
{
    game->create();

    while (!quit)
    {
        if (!game->isUnitsActiveComplite4)
        {
            game->unitsActiveZone(game->gf->thread_7_postIndex, true);
            game->isUnitsActiveComplite4 = true;
        }

        goWorkReady = false;
        if (!needReturn)
        {
            Uint64 startTick = SDL_GetTicks();
            game->getPotentialWayControl();
            Uint64 finishTick = SDL_GetTicks();
            if (finishTick - startTick)
            {
                // console.log("delta HARD : " + to_string(finishTick - startTick));
            }
        }
        goWorkReady = true;
        this_thread::sleep_for(chrono::nanoseconds(1));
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
    thread th_h_dop(dop_1);

    ///////////////////////////////////  fps
    Uint64 saveTime = SDL_GetTicks();
    int iterationsPerSecond = 0;
    int optimalDeltaTime = 1000 / 40;
    Uint64 startTick = SDL_GetTicks();

    while (true)
    {

        //         ///////////////// => FPS
        startTick = SDL_GetTicks();

        if (!quit)
        {
            ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT);
            ctx.FillRect(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT, "white");

            game->process(&startTick);

            listenner(quit);
            console.proc(mouse.x, mouse.y, mouse.leftKey);

            console.draw();
            ctx.End();
        }
        else
        {

            needReturn = true;

            th.join();
            th_h.join();
            th_h_dop.join();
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
        // iterationsPerSecond++;

        Uint64 finishTick = SDL_GetTicks();
        Uint64 deltaTime = finishTick - startTick;
        // console.log("delta ALL : " + to_string(deltaTime));
        if (deltaTime < optimalDeltaTime)
        {
            //  console.log("delay : " + to_string(optimalDeltaTime - deltaTime));
            SDL_Delay(optimalDeltaTime - deltaTime);
        }
        finishTick = SDL_GetTicks();
        deltaTime = finishTick - startTick;
        //  console.log("delta ALL : " + to_string(deltaTime));
        //   console.log("--------------------------------------------------");
        // if (deltaTime < optimalDeltaTime)
        // {
        //     SDL_Delay(optimalDeltaTime - deltaTime);
        // }

        // if (finishTick - saveTime >= 1000)
        // {
        //     // console.log("iterations : " + to_string(iterationsPerSecond));
        //     iterationsPerSecond = 0;
        //     saveTime = finishTick;
        // }

        // this_thread::sleep_for(chrono::milliseconds(14)); // 15 ok
    }

    return 0;
}
