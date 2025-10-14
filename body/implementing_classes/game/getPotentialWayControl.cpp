#include "fractionsControl.cpp"

// => draw.cpp

/////////////////////////   DELETE this !!!!!
bool needReturn = false;
int hold = 0;
///////////////////////////   DELETE this !!!!!

void Game::getPotentialWayControl()
{

    for (int i = hold; i < this->allPeons.length; i++)
    {
        if (needReturn)
        {
           // console.log("hold: " + to_string(hold));
            return;
        }
        hold = i;
        ProtoObj *peon = this->allPeons.getItem(i);
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay(peon);
            peon->isPotentialWayComplite = true;
        }
    };

      hold = 0;
};

 int hold2 = 0;

void Game::getPotentialWayControl2()
{

    for (int i = hold2; i < this->allPeons2.length; i++)
    {
        if (needReturn)
        {
           
            return;
        }
        hold2 = i;
        ProtoObj *peon = this->allPeons2.getItem(i);
        if (!peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay2(peon);
            peon->isPotentialWayComplite = true;
        }
    };

      hold2 = 0;

};