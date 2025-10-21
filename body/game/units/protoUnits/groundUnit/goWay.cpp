#include "inFightAnimation.cpp"

void GroundUnit::goWay()
{
    if (!this->wayTakts)
    {
        if (this->isPotentialWayComplite &&
            this->potentialWay.length &&
            this->wayIndex > 0)
        {

  ProtoObj *nextCell = this->potentialWay.getItem(this->wayIndex - 1, "here");

            // MoveCase *mc = new MoveCase(nextCell);
            // mc->moveCase = [this, nextCell]()
            // {

                //    while(nextCell->closedOnCase) {};
                //    nextCell->closedOnCase = true;

                bool isNeedHold = this->isNeedHoldGoWay(nextCell);
                if (this->isNextCellFreeToGoWay(nextCell) && !isNeedHold)
                {
                    this->holdWayCount = 0;
                    this->wayIndex--;
                    this->x = this->cell->x;
                    this->y = this->cell->y;
                    double saveSpeedTale = this->speedTale;
                    this->unitMenu->getDeltasXY(this, nextCell);
                    this->cell->groundUnit = nullptr;
                    this->cell = nextCell;
                    this->cell->groundUnit = this;
                    this->isGetMyCell = false;
                    this->iAmHere();
                    if (saveSpeedTale)
                    {
                        this->x += cos(this->conor) * saveSpeedTale;
                        this->y += sin(this->conor) * saveSpeedTale;
                    }
                    this->drawIndexY = this->y;
                }
                else if (isNeedHold)
                {
                    this->stendOnCellWait();
                }
                else
                {
                    if (this->preTargetCell)
                    {

                        if (this->iNeedFreeWay)
                        {
                            console.log("poshel na huy!");
                            this->stendOnCellWait();
                        }
                        else
                        {
                            this->stendOnCell();
                            this->targetObj.unit = nullptr;
                            if (this->profession != "")
                            {
                                this->updateCurrentTarget();
                              //  nextCell->closedOnCase = false;
                                return;
                            }
                            this->getHandTarget(this->preTargetCell);
                            this->orderOnWay->isComplite = true;
                        }
                    }
                }
              //  nextCell->closedOnCase = false;
          //  };
            // this->game->mute_push_cases.lock();
            // this->game->addCase(mc);
            // this->game->mute_push_cases.unlock();
        }
        else
        {
            this->stendOnCell();
        }
    }
    else if (this->wayTakts)
    {
        this->x += this->wayDeltaX;
        this->y += this->wayDeltaY;
        this->drawIndexY = this->y;
        this->wayTakts--;
        this->holdWayCount = 0;
        //  this->goWayAnimation();
    }
};