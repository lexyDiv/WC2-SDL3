#include "unitsActiveAndCases.cpp"

void Game::unitsCases()
{
    for (int i = 0; i < this->cases.length; i++)
    {
        MoveCase *mc = this->cases.getItem(i);
        ProtoObj *cell = mc->cell;
        if (cell->ver % 2 == 0)
        {
            mc->moveCase();
        }
        // delete mc;
        // mc = nullptr;
    }
};

void Game::unitsCases2()
{
    for (int i = 0; i < this->cases.length; i++)
    {
        MoveCase *mc = this->cases.getItem(i);
        ProtoObj *cell = mc->cell;
        if (cell->ver % 2 != 0)
        {
            mc->moveCase();
        }
        //  delete mc;
        // mc = nullptr;
    }
};