#include "methods/deleter/process.cpp"

int tik = 0;

ProtoGame *game = new Game();

void dop_2()
{

    while (!quit)
    {
        if (!needReturn && game->isGFComplite)
        {
            game->getPotentialWayControl4();
        }
        this_thread::sleep_for(chrono::nanoseconds(1));
    }
}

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
        if (!needReturn && game->isGFComplite)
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
        if (!game->isUnitsActiveComplite4)
        {
            game->unitsActiveZone(game->gf->thread_7_postIndex, true);
            game->isUnitsActiveComplite4 = true;
        }

        Uint64 localTik = SDL_GetTicks();
        goWorkReady = false;
        if (!needReturn)
        {
            game->getPotentialWayControl();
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
    thread th_h_dop_2(dop_2);

    ///////////////////////////////////  fps
    Uint64 saveTime = SDL_GetTicks();

    int optimalDeltaTime = 1000 / targetFPS;
    Uint64 startTick = SDL_GetTicks();

    while (true)
    {

        //         ///////////////// => FPS
        startTick = SDL_GetTicks();

        if (!quit)
        {
            ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT);
            ctx.FillRect(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT, "white");

            game->process(&startTick, &optimalDeltaTime);

            listenner(quit);
            console.proc(mouse.x, mouse.y, mouse.leftKey);

            console.draw();
            // if (game->isGFComplite && game->objMenu->unit && game->objMenu->unit->targetCell)
            // {
            //     float drawDeltaX = game->gf->drawDeltaX;
            //     float drawDeltaY = game->gf->drawDeltaY;
            //     float x = game->objMenu->unit->targetCell->x;
            //     float y = game->objMenu->unit->targetCell->y;
            //     float gab = game->objMenu->unit->targetCell->gabX;
            //     ctx.FillRect(x + drawDeltaX, y + drawDeltaY, gab, gab, "red");
            // }
            ctx.End();
        }
        else
        {

            needReturn = true;

            th.join();
            th_h.join();
            th_h_dop.join();
            th_h_dop_2.join();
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
        int deltaTime = int(finishTick) - int(startTick);
        // console.log("delta ALL : " + to_string(deltaTime));
        // console.log("delay : " + to_string(optimalDeltaTime - deltaTime));
        if (deltaTime < optimalDeltaTime)
        {
            // console.log("delay : " + to_string(optimalDeltaTime - deltaTime));
            SDL_Delay(optimalDeltaTime - deltaTime);
        }
        else
        {
            // console.log("freez");
        }

        //   console.log("--------------------------------------------------");
        // if (deltaTime < optimalDeltaTime)
        // {
        //     SDL_Delay(optimalDeltaTime - deltaTime);
        // }

        if (finishTick - saveTime >= 1000 && game->isGFComplite)
        {
            console.log("iterations : " + to_string(iterationsPerSecond));
            iterationsPerSecond = 0;
            saveTime = finishTick;
            console.log("deep : " + to_string(game->gf->deep));
            console.log("deep2 : " + to_string(game->gf->deep2));
            console.log("deep3 : " + to_string(game->gf->deep3));
            console.log("deep4 : " + to_string(game->gf->deep4));
            console.log("all units : " + to_string(game->AllUnits.length));
            console.log("===========================================");
        }

        // this_thread::sleep_for(chrono::milliseconds(14)); // 15 ok
    }

    return 0;
}
