#include "getPotentialWayControl.cpp"

void Game::process(Uint64 *startTick)
{
    if (this->isGFComplite)
    {
        this->objMenu->getCandidateCells();
        this->fractionsControl();
 

                   needReturn = true;

        while (!goWorkReady || !hardReady || !dop_1Ready)
        {
        }  
        this->gf->activeShahtsControl();
        
        this->cases.clear(); 
        
        //////////////////////////////////
        this->fractions.forEach([](ProtoFraction *fr)
                                { fr->activeUnitsControl(); });

                                this->cases.forEach([](MoveCase *mc){
                                    mc->moveCase();
                                    delete mc;
                                    mc = nullptr;
                                });  

        this->gf->trupsControl();
        ////////////////////////////////////


        needReturn = false;

        Uint64 finishTick1 = SDL_GetTicks();
        Uint64 deltaTime1 = finishTick1 - *startTick;

        this->preDraw();
        this->draw();
    }
}