#include "getPotentialWayControl.cpp"

void Game::process(Uint64 *startTick, int *optimalDeltaTime)
{
    if (this->isGFComplite)
    {
        this->objMenu->getCandidateCells();

        needReturn = true;
        while (!goWorkReady || !hardReady || !dop_1Ready)
        {
        }

        this->fractionsControl();
        this->gf->activeShahtsControl();
        this->isUnitsActiveComplite2 = false;
        this->isUnitsActiveComplite3 = false;
        this->isUnitsActiveComplite4 = false;
        this->unitsActiveZone(this->gf->thread_1_postIndex, false);
        while (!this->isUnitsActiveComplite2 ||
               !this->isUnitsActiveComplite3 ||
               !this->isUnitsActiveComplite4)
        {
        };
        /////////////////////////////////   => zones 2

        this->isUnitsActiveComplite5 = false;
        this->isUnitsActiveComplite6 = false;
        this->unitsActiveZone(this->gf->thread_2_postIndex, false);
        while (!this->isUnitsActiveComplite5 ||
               !this->isUnitsActiveComplite6)
        {
        };

        this->gf->trupsControl();

        needReturn = false;

        Uint64 finishTick = SDL_GetTicks();
        Uint64 BasicDeltaTime = finishTick - *startTick;
        // console.log("delta : " + to_string(deltaTime));
        tiks.push(BasicDeltaTime);
        if (tiks.length >= 1000000) {
            tiks.pop();
        }
        this->preDraw();
        this->draw();
        this->getPotentialWayControl4(startTick, optimalDeltaTime);
    }
}