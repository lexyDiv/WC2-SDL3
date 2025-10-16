#include "fractionsControl.cpp"

int hold = 0;
int hold2 = 1;

Uint64 startT = SDL_GetTicks();

void Game::getPotentialWayControl()
{

   if (!hold) {
    Uint64 finT = SDL_GetTicks();
    Uint64 delta = finT - startT;
    console.log("delta : " + to_string(delta));
    startT = finT;
   }

    int length = this->allPeons.length;
    for (int i = hold; i < length; i += 2)
    {

        if (needReturn)
        {
            hold = i;
            return;
        }

        if (i <= this->allPeons.length - 1)
        {
            ProtoObj *peon = this->allPeons.getItem(i);
            if (!peon->isPotentialWayComplite)
            {
                this->gf->getPotentialWay(peon);
                peon->isPotentialWayComplite = true;
            }
        }
    };
    hold = 0;
};

void Game::getPotentialWayControl2()
{
    int length = this->allPeons.length;
    for (int i = hold2; i < length; i += 2)
    {

        if (needReturn)
        {
            hold2 = i;
            return;
        }

        if (i <= this->allPeons.length - 1)
        {
            ProtoObj *peon = this->allPeons.getItem(i);
            if (!peon->isPotentialWayComplite)
            {
                this->gf->getPotentialWay2(peon);
                peon->isPotentialWayComplite = true;
            }
        }
    };
  hold2 = 1;
};

// void Game::getPotentialWayControl2()
// {

//     for (int i = 1; i < this->allPeons.length; i += 2)
//     {

//         if (needReturn)
//         {
//             hold2 = i;
//             // console.log("hold: " + to_string(hold));
//             return;
//         }
//         // hold2 = i;
//         if (i <= this->allPeons.length - 1)
//         {
//             ProtoObj *peon = this->allPeons.getItem(i);
//             if (!peon->isPotentialWayComplite)
//             {
//                 this->gf->getPotentialWay2(peon);
//                 peon->isPotentialWayComplite = true;
//             }
//         }
//     };

//     if (hold2 >= this->allPeons.length - 1)
//     {
//         hold2 = 1;
//     }
// };