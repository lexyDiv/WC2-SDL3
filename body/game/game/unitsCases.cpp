#include "unitsActiveAndCases.cpp"

// void Game::unitsCases()
// {
//     for (int i = 0; i < this->cases.length; i++)
//     {
//         MoveCase *mc = this->cases.getItem(i);

//         if (mc)
//         {
//             ProtoObj *cell = mc->cell;
//             if (cell->ver < this->gf->fieldMidIndex - 1)
//             {
//                 mc->moveCase();
//                 mc->isComplite = true;
//                 //delete mc;
//                // mc = nullptr;
//             }
//         }
//     }
// };

// void Game::unitsCases2()
// {
//     for (int i = 0; i < this->cases.length; i++)
//     {
//         MoveCase *mc = this->cases.getItem(i);
//         if (mc)
//         {
//             ProtoObj *cell = mc->cell;
//             if (cell->ver > this->gf->fieldMidIndex + 1)
//             {
//                 mc->moveCase();
//                 mc->isComplite = true;
//                // delete mc;
//                // mc = nullptr;
//             }
//         }
//     }
// };