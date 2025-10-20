#include "unitsActiveAndCases.cpp"

void Game::unitsCases()
{
    for (int i = 0; i < this->cases.length; i += 2)
    {
        MoveCase *mc = this->cases.getItem(i);
        mc->moveCase();
        delete mc;
        mc = nullptr;
    }
};

void Game::unitsCases2()
{
    for (int i = 1; i < this->cases.length; i += 2)
    {
        MoveCase *mc = this->cases.getItem(i);
        mc->moveCase();
        delete mc;
        mc = nullptr;
    }
};