#include "getPotentialWayControl.cpp"

void Game::process(Uint64 *startTick)
{
    if (this->isGFComplite)
    {
        this->objMenu->getCandidateCells();

        needReturn = true;

        while (!goWorkReady || !hardReady || !dop_1Ready)
        {
        }

        this->cases.clear();

        this->fractionsControl();
        this->gf->activeShahtsControl();

        //////////////////////////////////

        //    this->fractions.forEach([](ProtoFraction *fr){
        //     fr->AllLifeUnits.forEach([](ProtoObj *unit){
        //         if (unit->isActive && unit->type == "building") {
        //             unit->activeProg();
        //         }
        //     });
        //    });

        this->isUnitsActiveComplite2 = false;
        this->unitsActive();
        while (!this->isUnitsActiveComplite2)
        {
        };
        this->isUnitsCasesComplite2 = false;
        this->unitsCases();
        while (!this->isUnitsCasesComplite2)
        {
        };
        this->cases.forEach([](MoveCase *mc)
                            {
                                if (mc) {
                                    if (!mc->isComplite) {
                                        mc->moveCase();
                                    }
                                    //delete mc;
                                // mc = nullptr;
                                } });

                                    this->cases.forEach([](MoveCase *mc)
                            {
                                if (mc) {
            
                                    delete mc;
                                 mc = nullptr;
                                } });
                                
        // this->unitsActive2();
        // this->fractions.forEach([](ProtoFraction *fr)
        //                         { fr->activeUnitsControl(); });
        //  console.log(to_string(this->cases.length));
        // this->cases.forEach([](MoveCase *mc){
        //     mc->moveCase();
        //     delete mc;
        //     mc = nullptr;
        // });
        ////////////////////////////////////
        this->gf->trupsControl();

        needReturn = false;

        Uint64 finishTick1 = SDL_GetTicks();
        Uint64 deltaTime1 = finishTick1 - *startTick;

        this->preDraw();
        this->draw();
    }
}