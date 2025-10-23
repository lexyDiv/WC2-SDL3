#include "process.cpp"

// void Game::addCase(MoveCase *mc)
// {
//     this->cases.push(mc);
// }

void Game::unitsActive()
{

    for (int i = 0; i < this->fractions.length; i++)
    {
        ProtoFraction *fraction = this->fractions.getItem(i);
        for (int k = 0; k < fraction->AllLifeUnits.length; k++)
        {
            ProtoObj *unit = fraction->AllLifeUnits.getItem(k);
            ProtoObj *cell = unit->cell;
            if (unit->isActive && cell && cell->ver <= this->gf->fieldMidIndex - 3)
            {
                unit->activeProg();
            }
        }
    }
};

void Game::unitsActive2()
{
    for (int i = 0; i < this->fractions.length; i++)
    {
        ProtoFraction *fraction = this->fractions.getItem(i);
        for (int k = 0; k < fraction->AllLifeUnits.length; k++)
        {
            ProtoObj *unit = fraction->AllLifeUnits.getItem(k);
            ProtoObj *cell = unit->cell;
            if (unit->isActive && cell)
            {
                if (cell->ver >= this->gf->fieldMidIndex + 3)
                {
                    unit->activeProg();
                } else if (cell->ver > this->gf->fieldMidIndex - 3 &&
                cell->ver < this->gf->fieldMidIndex + 3) {
                    this->midUnits.push(unit);
                }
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