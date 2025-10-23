#include "isNewCellOnGetWayValide.cpp"

bool isBlocked(ProtoObj *cell, ProtoObj *unit)
{
    for (int i = 0; i < cell->aroundCells.length; i++)
    {
        ProtoObj *ac = cell->aroundCells.getItem(i);
        ProtoObj *gu = ac->groundUnit;
        if (!gu || gu->way.length ||
            (unit->profession == "lesorub" && gu->name == "tree"))
        {
            return false;
        }
    }
    return true;
};

void Peon::getCurrentTargetCell()
{
    this->gf->procCurr += 0.0001;
    Array<ProtoObj *> acs;
    Array<ProtoObj *> freeCells;

    this->preTargetCell->procCurr = this->gf->procCurr;
    ProtoObj *gu = this->preTargetCell ? this->preTargetCell->groundUnit : nullptr;

    if (!gu)
    {
        acs.push(this->preTargetCell);
    }
    else
    {
        if (!gu->isBlockedd(this))
        {

            if (gu->type == "building")
            {
                int randIndex = intRand(0, gu->myCells.length);
                this->targetCell = gu->myCells.getItem(randIndex);
            }
            else
            {
                this->targetCell = gu->cell;
            }
            return;
        }
        else
        {
            if (gu->contactCells.length)
            {
                gu->contactCells.forEach([this, &acs](ProtoObj *cell)
                                                                      {
            cell->procCurr = this->gf->procCurr;
            acs.push(cell); });
            }
            else
            {
                gu->cell->aroundCells.forEach([this, &acs](ProtoObj *cell)
                                                                           {
            cell->procCurr = this->gf->procCurr;
            acs.push(cell); });
            }
        }
    }
    int iter = 0;

    while (iter < 1000)
    {
        Array<ProtoObj *> newAcs;
        for (int i = 0; i < acs.length; i++)
        {
            ProtoObj *c = acs.getItem(i);
            ProtoObj *cgu = c->groundUnit;
            if ((!cgu || cgu->way.length ||
                 (this->profession == "lesorub" && cgu->name == "tree")) &&
                (!isBlocked(c, this) || c == this->preTargetCell))
            {
                freeCells.push(c);
            }
            c->aroundCells.forEach([this, &newAcs](ProtoObj *cl)
                                   {
              if (cl->procCurr != this->gf->procCurr) {
                cl->procCurr = this->gf->procCurr;
                newAcs.push(cl);
              } });
        }
        acs.copy(newAcs);
        if (freeCells.length)
        {
            double dis = 10000000;
            int index = 0;
      
            ProtoObj *tc = nullptr;
            if (gu)
            {
                tc = gu->cell;
            }
            else
            {
                tc = this->preTargetCell;
            }
            for (int i = 0; i < freeCells.length; i++)
            {
                ProtoObj *fc = freeCells.getItem(i);
   
                Delta delta = getDeltas(
                    {x : fc->x, y : fc->y},
                    {x : tc->x, y : tc->y});
                double currentDis = getDis(delta);
                if (dis > currentDis)
                {
                    dis = currentDis;
                    index = i;
                }
            }
            this->targetCell = freeCells.getItem(index);
            return;
        }
    }
    this->targetCell = this->preTargetCell;
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////

bool isBlocked2(ProtoObj *cell, ProtoObj *unit)
{
    for (int i = 0; i < cell->aroundCells.length; i++)
    {
        ProtoObj *ac = cell->aroundCells.getItem(i);
        ProtoObj *gu = ac->groundUnit;
        if (!gu || gu->way.length ||
            (unit->profession == "lesorub" && gu->name == "tree"))
        {
            return false;
        }
    }
    return true;
};

void Peon::getCurrentTargetCell2()
{
    this->gf->procCurr2 += 0.0001;
    Array<ProtoObj *> acs;
    Array<ProtoObj *> freeCells;

    this->preTargetCell->procCurr2 = this->gf->procCurr2;
    ProtoObj *gu = this->preTargetCell->groundUnit;
    if (!gu)
    {
        acs.push(this->preTargetCell);
    }
    else
    {
        if (!gu->isBlockedd(this))
        {
            //  console.log("here");
            this->targetCell = gu->cell;
            return;
        }
        else
        {
            if (gu->contactCells.length)
            {
                gu->contactCells.forEach([this, &acs](ProtoObj *cell)
                                                                      {
            cell->procCurr2 = this->gf->procCurr2;
            acs.push(cell); });
            }
            else
            {
                gu->cell->aroundCells.forEach([this, &acs](ProtoObj *cell)
                                                                           {
            cell->procCurr2 = this->gf->procCurr2;
            acs.push(cell); });
            }
        }
    }
    int iter = 0;

    while (iter < 1000)
    {
        Array<ProtoObj *> newAcs;
        for (int i = 0; i < acs.length; i++)
        {
            ProtoObj *c = acs.getItem(i);
            ProtoObj *cgu = c->groundUnit;
            if ((!cgu || cgu->way.length ||
                 (this->profession == "lesorub" && cgu->name == "tree")) &&
                (!isBlocked2(c, this) || c == this->preTargetCell))
            {
                freeCells.push(c);
            }
            c->aroundCells.forEach([this, &newAcs](ProtoObj *cl)
                                   {
              if (cl->procCurr2 != this->gf->procCurr2) {
                cl->procCurr2 = this->gf->procCurr2;
                newAcs.push(cl);
              } });
        }
        acs.copy(newAcs);
        if (freeCells.length)
        {
            double dis = 10000000;
            int index = 0;
            //  this->preTargetCell = !this->preTargetCell->groundUnit ? this->preTargetCell : this->preTargetCell->groundUnit->cell;
            ProtoObj *tc = nullptr;
            if (gu)
            {
                tc = gu->cell;
            }
            else
            {
                tc = this->preTargetCell;
            }
            for (int i = 0; i < freeCells.length; i++)
            {
                ProtoObj *fc = freeCells.getItem(i);
                // console.log(to_string(freeCells.length));
                Delta delta = getDeltas(
                    {x : fc->x, y : fc->y},
                    {x : tc->x, y : tc->y});
                double currentDis = getDis(delta);
                if (dis > currentDis)
                {
                    dis = currentDis;
                    index = i;
                }
            }
            this->targetCell = freeCells.getItem(index);
            return;
        }
    }
    this->targetCell = this->preTargetCell;
};

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


bool isBlocked3(ProtoObj *cell, ProtoObj *unit)
{
    for (int i = 0; i < cell->aroundCells.length; i++)
    {
        ProtoObj *ac = cell->aroundCells.getItem(i);
        ProtoObj *gu = ac->groundUnit;
        if (!gu || gu->way.length ||
            (unit->profession == "lesorub" && gu->name == "tree"))
        {
            return false;
        }
    }
    return true;
};

void Peon::getCurrentTargetCell3()
{
    this->gf->procCurr3 += 0.0001;
    Array<ProtoObj *> acs;
    Array<ProtoObj *> freeCells;

    this->preTargetCell->procCurr3 = this->gf->procCurr3;
    ProtoObj *gu = this->preTargetCell->groundUnit;
    if (!gu)
    {
        acs.push(this->preTargetCell);
    }
    else
    {
        if (!gu->isBlockedd(this))
        {
            //  console.log("here");
            this->targetCell = gu->cell;
            return;
        }
        else
        {
            if (gu->contactCells.length)
            {
                gu->contactCells.forEach([this, &acs](ProtoObj *cell)
                                                                      {
            cell->procCurr3 = this->gf->procCurr3;
            acs.push(cell); });
            }
            else
            {
                gu->cell->aroundCells.forEach([this, &acs](ProtoObj *cell)
                                                                           {
            cell->procCurr3 = this->gf->procCurr3;
            acs.push(cell); });
            }
        }
    }
    int iter = 0;

    while (iter < 1000)
    {
        Array<ProtoObj *> newAcs;
        for (int i = 0; i < acs.length; i++)
        {
            ProtoObj *c = acs.getItem(i);
            ProtoObj *cgu = c->groundUnit;
            if ((!cgu || cgu->way.length ||
                 (this->profession == "lesorub" && cgu->name == "tree")) &&
                (!isBlocked3(c, this) || c == this->preTargetCell))
            {
                freeCells.push(c);
            }
            c->aroundCells.forEach([this, &newAcs](ProtoObj *cl)
                                   {
              if (cl->procCurr3 != this->gf->procCurr3) {
                cl->procCurr3 = this->gf->procCurr3;
                newAcs.push(cl);
              } });
        }
        acs.copy(newAcs);
        if (freeCells.length)
        {
            double dis = 10000000;
            int index = 0;
            //  this->preTargetCell = !this->preTargetCell->groundUnit ? this->preTargetCell : this->preTargetCell->groundUnit->cell;
            ProtoObj *tc = nullptr;
            if (gu)
            {
                tc = gu->cell;
            }
            else
            {
                tc = this->preTargetCell;
            }
            for (int i = 0; i < freeCells.length; i++)
            {
                ProtoObj *fc = freeCells.getItem(i);
                // console.log(to_string(freeCells.length));
                Delta delta = getDeltas(
                    {x : fc->x, y : fc->y},
                    {x : tc->x, y : tc->y});
                double currentDis = getDis(delta);
                if (dis > currentDis)
                {
                    dis = currentDis;
                    index = i;
                }
            }
            this->targetCell = freeCells.getItem(index);
            return;
        }
    }
    this->targetCell = this->preTargetCell;
};


///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


bool isBlocked4(ProtoObj *cell, ProtoObj *unit)
{
    for (int i = 0; i < cell->aroundCells.length; i++)
    {
        ProtoObj *ac = cell->aroundCells.getItem(i);
        ProtoObj *gu = ac->groundUnit;
        if (!gu || gu->way.length ||
            (unit->profession == "lesorub" && gu->name == "tree"))
        {
            return false;
        }
    }
    return true;
};

void Peon::getCurrentTargetCell4()
{
    this->gf->procCurr4 += 0.0001;
    Array<ProtoObj *> acs;
    Array<ProtoObj *> freeCells;

    this->preTargetCell->procCurr4 = this->gf->procCurr4;
    ProtoObj *gu = this->preTargetCell->groundUnit;
    if (!gu)
    {
        acs.push(this->preTargetCell);
    }
    else
    {
        if (!gu->isBlockedd(this))
        {
            //  console.log("here");
            this->targetCell = gu->cell;
            return;
        }
        else
        {
            if (gu->contactCells.length)
            {
                gu->contactCells.forEach([this, &acs](ProtoObj *cell)
                                                                      {
            cell->procCurr4 = this->gf->procCurr4;
            acs.push(cell); });
            }
            else
            {
                gu->cell->aroundCells.forEach([this, &acs](ProtoObj *cell)
                                                                           {
            cell->procCurr4 = this->gf->procCurr4;
            acs.push(cell); });
            }
        }
    }
    int iter = 0;

    while (iter < 1000)
    {
        Array<ProtoObj *> newAcs;
        for (int i = 0; i < acs.length; i++)
        {
            ProtoObj *c = acs.getItem(i);
            ProtoObj *cgu = c->groundUnit;
            if ((!cgu || cgu->way.length ||
                 (this->profession == "lesorub" && cgu->name == "tree")) &&
                (!isBlocked4(c, this) || c == this->preTargetCell))
            {
                freeCells.push(c);
            }
            c->aroundCells.forEach([this, &newAcs](ProtoObj *cl)
                                   {
              if (cl->procCurr4 != this->gf->procCurr4) {
                cl->procCurr4 = this->gf->procCurr4;
                newAcs.push(cl);
              } });
        }
        acs.copy(newAcs);
        if (freeCells.length)
        {
            double dis = 10000000;
            int index = 0;
            //  this->preTargetCell = !this->preTargetCell->groundUnit ? this->preTargetCell : this->preTargetCell->groundUnit->cell;
            ProtoObj *tc = nullptr;
            if (gu)
            {
                tc = gu->cell;
            }
            else
            {
                tc = this->preTargetCell;
            }
            for (int i = 0; i < freeCells.length; i++)
            {
                ProtoObj *fc = freeCells.getItem(i);
                // console.log(to_string(freeCells.length));
                Delta delta = getDeltas(
                    {x : fc->x, y : fc->y},
                    {x : tc->x, y : tc->y});
                double currentDis = getDis(delta);
                if (dis > currentDis)
                {
                    dis = currentDis;
                    index = i;
                }
            }
            this->targetCell = freeCells.getItem(index);
            return;
        }
    }
    this->targetCell = this->preTargetCell;
};