#include "fractionsControl.cpp"

int hold = 0;
int hold2 = 1;
int hold3 = 2;
int hold4 = 3;

Uint64 startT = SDL_GetTicks();

void Game::getPotentialWayControl()
{

   if (!hold) {
    Uint64 finT = SDL_GetTicks();
    Uint64 delta = finT - startT;
   // console.log("delta : " + to_string(delta));
    startT = finT;
   }

    int length = this->allPeons.length;
    for (int i = hold; i < length; i += 3)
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
    for (int i = hold2; i < length; i += 3)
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


void Game::getPotentialWayControl3()
{
    int length = this->allPeons.length;
    for (int i = hold3; i < length; i += 3)
    {

        if (needReturn)
        {
            hold3 = i;
            return;
        }

        if (i <= this->allPeons.length - 1)
        {
            ProtoObj *peon = this->allPeons.getItem(i);
            if (!peon->isPotentialWayComplite)
            {
                this->gf->getPotentialWay3(peon);
                peon->isPotentialWayComplite = true;
            }
        }
    };
  hold3 = 2;
};



void Game::getPotentialWayControl4()
{
    int length = this->allPeons.length;
    for (int i = hold3; i < length; i += 3)
    {

        if (needReturn)
        {
            hold3 = i;
            return;
        }

        if (i <= this->allPeons.length - 1)
        {
            ProtoObj *peon = this->allPeons.getItem(i);
            if (!peon->isPotentialWayComplite)
            {
                this->gf->getPotentialWay3(peon);
                peon->isPotentialWayComplite = true;
            }
        }
    };
  hold3 = 2;
};

