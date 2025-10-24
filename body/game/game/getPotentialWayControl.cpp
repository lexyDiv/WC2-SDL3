#include "fractionsControl.cpp"

int hold = 0;
int hold2 = 1;
int hold3 = 2;
int hold4 = 3;

void Game::getPotentialWayControl()
{
    if (!hold)
    {
        Uint64 finishT = SDL_GetTicks();
        Uint64 deltaT = finishT - startT;
         console.log("delta : " + to_string(deltaT) + " deep : " + to_string(this->gf->deep));
        startT = finishT;
    }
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
};

void Game::getPotentialWayControl4(Uint64 *mainTik, int *optimalDeltaTime)
{
    int length = this->allPeons.length;
    for (int i = hold4; i < length; i += 4)
    {
        //  if (i <= this->allPeons.length - 1)
        //  {

        ProtoObj *peon = this->allPeons.getItem(i);
        // if (peon->focus)
        // {
        //     console.log("peon->isPotentialWayComplite 4 : " + to_string(peon->isPotentialWayComplite));
        // }
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay4(peon, mainTik, optimalDeltaTime);
            //  peon->isPotentialWayComplite = true;
        }
        Uint64 controlTime = SDL_GetTicks();
        if (controlTime - *mainTik >= *optimalDeltaTime - 2)
        {
            hold4 = i;
            return;
        }
        // }
    };
    hold4 = 3;
};
