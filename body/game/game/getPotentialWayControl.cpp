#include "fractionsControl.cpp"

int hold = 0;
int hold2 = 1;
int hold3 = 2;
int hold4 = 3;

void Game::getPotentialWayControl()
{

    int length = this->allPeons.length;
    for (int i = hold; i < length; i += 4)
    {
        // if (i <= this->allPeons.length - 1)
        // {
        ProtoObj *peon = this->allPeons.getItem(i);
        // if (peon->focus)
        // {
        //     console.log("peon->isPotentialWayComplite 1 : " + to_string(peon->isPotentialWayComplite));
        // }
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay(peon);
            // peon->isPotentialWayComplite = true;
        }
        if (needReturn)
        {
            hold = i;
            return;
        }
        // }
    };
    hold = 0;
    Uint64 finishT = SDL_GetTicks();
    Uint64 deltaT = finishT - startT;
  //  console.log("delta   : " + to_string(deltaT) + " deep   : " + to_string(this->gf->deep));
    startT = finishT;
};

void Game::getPotentialWayControl2()
{
    int length = this->allPeons.length;

    for (int i = hold2; i < length; i += 4)
    {
        // if (i <= this->allPeons.length - 1)
        // {
        ProtoObj *peon = this->allPeons.getItem(i);
        // if (peon->focus)
        // {
        //     console.log("peon->isPotentialWayComplite 2 : " + to_string(peon->isPotentialWayComplite));
        // }
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay2(peon);
            //  peon->isPotentialWayComplite = true;
        }
        if (needReturn)
        {
            hold2 = i;
            return;
        }
        //}
    };
    Uint64 finishT = SDL_GetTicks();
    Uint64 deltaT = finishT - startT2;
   // console.log("delta 2 : " + to_string(deltaT) + " deep2 : " + to_string(this->gf->deep2));
    startT2 = finishT;
    hold2 = 1;
};

void Game::getPotentialWayControl3()
{
    int length = this->allPeons.length;
    for (int i = hold3; i < length; i += 4)
    {

        //  if (i <= this->allPeons.length - 1)
        // {

        ProtoObj *peon = this->allPeons.getItem(i);
        // if (peon->focus)
        // {
        //     console.log("peon->isPotentialWayComplite 3 : " + to_string(peon->isPotentialWayComplite));
        // }
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay3(peon);
            //  peon->isPotentialWayComplite = true;
        }
        if (needReturn)
        {
            hold3 = i;
            return;
        }
        // }
    };
    hold3 = 2;
    Uint64 finishT = SDL_GetTicks();
    Uint64 deltaT = finishT - startT3;
  //  console.log("delta 3 : " + to_string(deltaT) + " deep3 : " + to_string(this->gf->deep3));
    startT3 = finishT;
};

void Game::getPotentialWayControl4()
{
    int length = this->allPeons.length;
    // if (hold4 == 3) {
    //     console.log("4 round");
    // }
    for (int i = hold4; i < length; i += 4)
    {
        //  if (i <= this->allPeons.length - 1)
        //  {

        ProtoObj *peon = this->allPeons.getItem(i);
        // if (peon->focus)
        // {
        //     console.log("this->deep4 : " + to_string(this->gf->deep4));
        // }
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay4(peon);
            //  peon->isPotentialWayComplite = true;
        }
        Uint64 controlTime = SDL_GetTicks();
        if (needReturn)
        {
            hold4 = i;
            return;
        }
        // }
    };
    hold4 = 3;
    Uint64 finishT = SDL_GetTicks();
    Uint64 deltaT = finishT - startT4;
    // console.log("delta 4 : " + to_string(deltaT) + " deep4 : " + to_string(this->gf->deep4));
    // console.log("=================================================================================");
    startT4 = finishT;
};
