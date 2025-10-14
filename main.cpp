#include "methods/deleter/process.cpp"


// bool quit = false;

// int main()
// {

//     //////////////// => envent

//     // int w, h;
//     // SDL_GetWindowSize(window, &w, &h);
//     // SDL_WarpMouseInWindow(window, w /2, h/2);

//     Uint64 fps = 0;
//     Uint64 lastTime = 0;

//     //   SDL_Texture *texture = SDL_CreateTexture(rer, SDL_PIXELFORMAT_RGB24, SDL_TEXTUREACCESS_STATIC, 300, 300 );
//     //   SDL_PropertiesID id = SDL_GetTextureColorModFloat;
//     //   std::string str = std::to_string(id);

//     while (!quit)
//     {

//         ///////////////// => FPS
//         Uint64 currentTick = SDL_GetTicks();

//         ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT); // vremenno !!!
//         ctx.ClearRect();
//         ctx.FillRect(100, 100, 200, 200, "red");
//         ctx.StrokeRect(200, 200, 200, 200, "violet");
//         SDL_FPoint p1 = {.x = 300, .y = 300};
//         SDL_FPoint p2 = {.x = 500, .y = 500};
//         ctx.DrawLine(p1, p2, 20, 200, 20, 255);
//         ctx.DrawText(10, 10, 60, "Papa loh !");

//         listenner(quit);
//         console.proc(mouse.x, mouse.y, mouse.leftKey);

//         console.draw();
//         ctx.End();

//         ///////////////// => FPS

//         fps++;
//         if (currentTick > lastTime + 1000)
//         {
//             lastTime = currentTick;
//             std::string strOut = "fps : " + std::to_string(fps);
//             SDL_SetWindowTitle(ctx.gWindow, strOut.c_str());
//             fps = 0;
//         }
//         Uint64 deltaTime = SDL_GetTicks() - currentTick;
//         int dalay = 32 - deltaTime;
//         if (dalay > 0)
//         {
//             SDL_Delay(dalay);
//         }
//         /////////////// <= FPS
//     }

//     return 0;
// };




bool quit = false;
int tik = 0;

ProtoGame *game = new Game();

// string path = "levels/test_1.txt";
// string path2 = "levels/testBig_1.txt";
// string path3 = "levels/testBig_500.txt";

// // mapWrite(&path, testMap);
// ProtoGameField *gameField = new GameField(&path, 1);

// vector<ProtoObj *> *vec = new vector<ProtoObj *>;

bool hardReady = true;
  // int hold2 = 0;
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

bool goWorkReady = true;

void goWork()
{
  game->create();
  SDL_Event e;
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
 

  while (true)
  {
    if (!quit)
    {

      needReturn = true;

      this_thread::sleep_for(chrono::nanoseconds(1));
 

      if (goWorkReady && hardReady)
      {
        ctx.CreateDrawZone(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT);
        ctx.FillRect(0, 0, ctx.SCREEN_WIDTH, ctx.SCREEN_HEIGHT, "white");

        if (game->isGFComplite)
        {

          game->objMenu->getCandidateCells();
          game->fractionsControl();
          game->gf->trupsControl();
          game->gf->activeShahtsControl();

          deleter.process();

          game->preDraw();
          game->draw();
        }

        listenner(quit);
        console.proc(mouse.x, mouse.y, mouse.leftKey);

        console.draw();
        ctx.End();
      }


      needReturn = false;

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

    this_thread::sleep_for(chrono::milliseconds(14)); // 15 ok
  }


  return 0;
}