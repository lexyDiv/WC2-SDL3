#include "fractionsControl.cpp"

int hold = 0;

void Game::getPotentialWayControl()
{
    int length = this->allPeons.length;
    for (int i = 0; i < length; i += 1)
    {

        if (quit)
        {
            return;
        }

        hold = i;
        // if (needReturn)
        // {
        //     hold = i;
        //     // console.log("hold: " + to_string(hold));
        //     return;
        // }

        // if (i <= this->allPeons.length - 1)
        // {
        ProtoObj *peon = this->allPeons.getItem(i);
        if (peon && !peon->isPotentialWayComplite)
        {
            this->gf->getPotentialWay(peon);
            peon->isPotentialWayComplite = true;
        }
        //  }
    };
    // console.log("length : " + to_string(this->allPeons.length));
    // console.log("hold: " + to_string(hold));
    // console.log("-----------------------------------------------");
    // if (hold >= this->allPeons.length - 1) {
    //     hold = 0;
    // }
};

int hold2 = 1;

void Game::getPotentialWayControl2()
{

    for (int i = 1; i < this->allPeons.length; i += 2)
    {

        if (needReturn)
        {
            hold2 = i;
            // console.log("hold: " + to_string(hold));
            return;
        }
        // hold2 = i;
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

    if (hold2 >= this->allPeons.length - 1)
    {
        hold2 = 1;
    }
};