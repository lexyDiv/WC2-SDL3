#include "getPotentialWayControl.cpp"

void Game::process(Uint64 *startTick)
{
    if (this->isGFComplite)
    {
        this->objMenu->getCandidateCells();

        needReturn = true;
        *startTick = SDL_GetTicks();
        while (!goWorkReady || !hardReady || !dop_1Ready)
        {
        }

       // this->cases.clear();
       this->midUnits.clear();

        this->fractionsControl();
        this->gf->activeShahtsControl();

        this->isUnitsActiveComplite2 = false;
        this->unitsActive();
        while (!this->isUnitsActiveComplite2)
        {
        };
        this->midUnits.forEach([](ProtoObj *unit){
            if (unit->isActive) {
                unit->activeProg();
            }
        });
        // this->isUnitsCasesComplite2 = false;
        // this->unitsCases();
        // while (!this->isUnitsCasesComplite2)
        // {
        // };

        // this->cases.forEach([](MoveCase *mc)
        //                     {
        //                         if (mc) {
        //                             if (!mc->isComplite) {
        //                                 mc->moveCase();
        //                             }
        //                         } });

        // this->cases.forEach([](MoveCase *mc)
        //                     {
        //                         if (mc) {
        //                             delete mc;
        //                          mc = nullptr;
        //                         } });

        this->gf->trupsControl();

        needReturn = false;

        Uint64 finishTick = SDL_GetTicks();
        Uint64 deltaTime = finishTick - *startTick;
       // console.log("delta : " + to_string(deltaTime));
       tiks.push(deltaTime);

        this->preDraw();
        this->draw();
    }
}