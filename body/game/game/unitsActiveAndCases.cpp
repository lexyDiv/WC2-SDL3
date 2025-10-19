#include "process.cpp"

void Game::addCase(MoveCase *mc) {
    this->cases.push(mc);
}

void Game::unitsActive()
{

    for (int i = 0; i < this->fractions.length; i++)
    {
        ProtoFraction *fraction = this->fractions.getItem(i);
        for (int k = 0; k < fraction->AllLifeUnits.length; k += 2)
        {
            ProtoObj *unit = fraction->AllLifeUnits.getItem(k);
            if (unit->isActive
                 && unit->type != "building"
                )
            {
                unit->activeProg();
            }
        }
    }
    // for (int i = 0; i < this->cases.length; i += 2)
    // {
    //     MoveCase *mc = this->cases.getItem(i);
    //     mc->moveCase();
    //     delete mc;
    //     mc = nullptr;
    // }
};

void Game::unitsActive2()
{
    for (int i = 0; i < this->fractions.length; i++)
    {
        ProtoFraction *fraction = this->fractions.getItem(i);
        for (int k = 1; k < fraction->AllLifeUnits.length; k += 2)
        {
            ProtoObj *unit = fraction->AllLifeUnits.getItem(k);
            if (unit->isActive
                 && unit->type != "building"
                )
            {
               unit->activeProg();
            //  console.log("here");
            }
        }
    }
  // console.log("----------------------------------------------------------------------");
    // for (int i = 1; i < this->cases.length; i += 2)
    // {
    //     MoveCase *mc = this->cases.getItem(i);
    //     mc->moveCase();
    //     delete mc;
    //     mc = nullptr;
    // }
};