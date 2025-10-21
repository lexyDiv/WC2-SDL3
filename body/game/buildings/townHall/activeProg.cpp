#include "isActiveCheck.cpp"

bool ok = false;
// int tt = 0;

void TownHall::activeProg()
{
    this->isActive = this->isActiveCheck();
    if (!this->isActive)
    {
        return;
    }
//this->createTimer = 0;
    if (this->createTimer)
    {
        this->createTimer--;
        if (!this->createTimer)
        {
            //  console.log("create peon");
            if (this->fraction->peons.length < 30000) // 6000 crash
            {
                this->createTimer = 1;
            }
            this->fraction->unitCount++;
            ProtoObj *peon = new Peon;
            peon->persNum = this->fraction->unitCount;
            peon->fraction = this->fraction;
            peon->createInside(this->cell);
            int ran = intRand(0, 10);
           // peon->profession = ran ? "w" : "g";
             peon->profession = "w";


            this->fraction->peons.push(peon);
            this->fraction->AllLifeUnits.push(peon);



            this->outClients.push(peon);
            //  if (this->cell->game->allPeons.length < this->cell->game->allPeons2.length)
            //  {
            this->cell->game->allPeons.push(peon);
            //  }
            // else
            // {
            //     this->cell->game->allPeons2.push(peon);
            // }
        }
    }

    ////////////////////////
    this->potentialClients.forEach([this](ProtoObj *peon)
                                   {
                                       if (peon->inOutTimer < peon->inOutCount)
                                       {
                                           peon->x += peon->wayDeltaX;
                                           peon->y += peon->wayDeltaY;
                                           peon->inOutTimer++;
                                           peon->animMashtab -= peon->inOutMashtabCount;
                                       }
                                       else
                                       {

                                           this->clients.push(peon);
                                           // MoveCase *mc = new MoveCase;
                                          //  mc->moveCase = [peon](){
                                           // while(peon->cell->closedOnCase) {};
                                            ProtoObj *pc = peon->cell;
                                          //  peon->cell->closedOnCase = true;
                                            peon->cell->groundUnit = nullptr;
                                            peon->cell = nullptr;
                                          //  pc->closedOnCase = false;                  
                                    // };
                                    // this->game->mute_push_cases.lock();
                                    //  this->game->addCase(mc);
                                    //  this->game->mute_push_cases.unlock();
                                         
                                           peon->inOutTimer = 0;
                                           peon->animMashtab = peon->inOutMashtabMin;
                                           if (this->fraction->fTownHoll.level_3_townHollsCount) {
                                            this->fraction->gold = peon->gold ? this->fraction->gold + 150 : this->fraction->gold;
                                            this->fraction->wood = peon->wood ? this->fraction->wood + 150 : this->fraction->wood;
                                           } else if (this->fraction->fTownHoll.level_2_townHollsCount) {
                                            this->fraction->gold = peon->gold ? this->fraction->gold + 125 : this->fraction->gold;
                                            this->fraction->wood = peon->wood ? this->fraction->wood + 125 : this->fraction->wood;
                                           } else {
                                            this->fraction->gold = peon->gold ? this->fraction->gold + 100 : this->fraction->gold;
                                            this->fraction->wood = peon->wood ? this->fraction->wood + 100 : this->fraction->wood;
                                           }
                                           peon->wood = 0;
                                           peon->gold = 0;
                                       } });

    this->potentialClients.filterSelf([](ProtoObj *peon)
                                      {
        if (!peon->inOutTimer) {
            return true;
        }
        return false; });

    this->clients.forEach([this](ProtoObj *peon)
                          {
        peon->inOutTimer ++;
        if (peon->inOutTimer == 500) {
            peon->inOutTimer = 0;
            this->outClients.push(peon);
        } });

    this->clients.filterSelf([](ProtoObj *peon)
                             {
         if (!peon->inOutTimer) {
            return true;
        }
        return false; });

    // MoveCase *mc = new MoveCase;
    // mc->moveCase = [this]()
    // {
        for (int i = 0; i < this->outClients.length; i++)
        {
            ProtoObj *peon = this->outClients.getItem(i);
            if (!peon->inOutTimer)
            {
                peon->inOutCount = 0;
                MinData md = this->getPeonOutCell();
                int index = md.index;

                if (index != -1)
                {
                    ProtoObj *oc = md.cell;
                    MinData md = this->wellComeCells.getItem(index);
                    peon->cell = md.cell;
                    peon->inOutCount = ceil(md.min / peon->unitMenu->speed);
                    peon->x = peon->cell->x;
                    peon->y = peon->cell->y;
                    peon->drawIndexY = peon->y;
                    peon->unitMenu->getDeltasXY(peon, oc);
                    peon->cell = oc;
                    peon->inOutMashtabCount = (1 - peon->inOutMashtabMin) / peon->inOutCount;
                    peon->image = peon->fraction->nation.peon;
                    oc->groundUnit = peon;
                   // oc->closedOnCase = false;
                }
                else
                {
                    MinData md = this->getPeonExtrimeOutCell();
                    ProtoObj *oc = md.cell;
                    peon->cell = oc;
                    peon->inOutCount = 0;
                    peon->x = peon->cell->x;
                    peon->y = peon->cell->y;
                    peon->drawIndexY = peon->y;
                    peon->inOutMashtabCount = 1;
                    peon->image = peon->fraction->nation.peon;
                    oc->groundUnit = peon;
                   // oc->closedOnCase = false;
                }
            }

            if (peon->inOutTimer < peon->inOutCount)
            {
                peon->x += peon->wayDeltaX;
                peon->y += peon->wayDeltaY;
                peon->drawIndexY = peon->y;
                peon->animMashtab += peon->inOutMashtabCount;

                peon->inOutTimer++;
            }
            else
            {
                peon->inOutTimer = 0;
                peon->animMashtab = 1;
                peon->inSave = false;
                peon->targetObj.unit = nullptr;
                peon->stendOnCell();
                peon->outHoldTimer = 30;
                peon->isActive = true;
                // peon->fraction->activeUnits.push(peon);
            }
        };

        this->outClients.filterSelf([](ProtoObj *peon)
                                    {
            if (!peon->inOutTimer) {
            return true;
        }
        return false; });
  // };
    // this->game->mute_push_cases.lock();
    // this->game->addCase(mc);
    // this->game->mute_push_cases.unlock();
}