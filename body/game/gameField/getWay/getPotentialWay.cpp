#include "get_G.cpp"

ProtoObj *hzCell = nullptr;
Uint64 startT = SDL_GetTicks();
Uint64 startT2 = SDL_GetTicks();
Uint64 startT3 = SDL_GetTicks();
Uint64 startT4 = SDL_GetTicks();
int iterationsPerSecond = 0;
int targetFPS = 40;

void GameField::getPotentialWay(ProtoObj *unit)
{
    // if (unit->focus)
    // {
    //     console.log("this 1 : " + to_string(this->deep));
    // }

    int iter = 0;

    unit->getCurrentTargetCell();

    if (
        unit->hp > 0)
    {

        this->createCount += 0.001;
        if (this->createCount >= 100000000)
        {
            this->createCount = 0;
            console.log("default");
        }
        unit->cell->createCountData = this->createCount;
        this->openArr.clear();
        this->min_F_cell = unit->cell;
        this->min_F_cell->F = 0;
        this->min_F_cell->H = 0;
        this->min_F_cell->G = 0;
        this->globalMin_H_cell = nullptr;

        ///////////////////////////  poka tak!

        unit->cell->aroundCells.forEach([this, unit](ProtoObj *cell)
                                        {
            ProtoObj *gu = cell->groundUnit;
            if (gu
            && gu != unit->targetCell->groundUnit
            ) {
                cell->explored = this->createCount;
            } });

        while (true)
        {

            Uint64 finishT = SDL_GetTicks();
            Uint64 deltaT = finishT - startT;
            if (deltaT > 10 && this->deep > this->minDeep)
            {
                this->deep -= 100;
            }
            else if (this->deep < this->maxDeep)
            {
                this->deep += 10;
            }

            if (needReturn)
            {
                return;
            }

            if (iterationsPerSecond < targetFPS * 0.8)
            {
                this->deep = 50;
            }

            iter++;

            MinData md;

            if ((unit->orderOnWay && !unit->orderOnWay->isComplite))
            {
                unit->isPotentialWayComplite = true;
                return;
            }

            for (int i = 0; i < this->min_F_cell->aroundCells.length; i++)
            {
                ProtoObj *pc = this->min_F_cell->aroundCells.getItem(i);
                this->exploreNewCellAndAddToOpenArr(unit, this->min_F_cell, pc);
            }

            if (this->openArr.length && iter < this->deep)
            {
                int index = this->openArr.length - 1;
                md.cell = this->openArr.getItem(this->openArr.length - 1);
                md.index = index;
                for (int i = index; i >= 0; i--)
                {
                    ProtoObj *cell = this->openArr.getItem(i);
                    if (md.cell->F >= cell->F)
                    {
                        md.cell = cell;
                        md.index = i;
                        if (cell->F < this->min_F_cell->F)
                        {
                            break;
                        }
                    }
                }
                this->openArr.splice(md.index, 1);

                this->min_F_cell = md.cell;
                this->min_F_cell->explored = this->createCount;
                if (!this->globalMin_H_cell || this->globalMin_H_cell->H > this->min_F_cell->H)
                {
                    this->globalMin_H_cell = this->min_F_cell;
                }
            }
            else
            {
                unit->isPotentialWayComplite = true;
                if (!this->globalMin_H_cell)
                {
                    unit->isPotentialWayComplite = true;
                    // if (unit->focus)
                    // {
                    //     console.log("69");
                    // }
                }
                else
                {
                    this->potentialWayCreate(unit, this->globalMin_H_cell);
                    // unit->targetCell = this->globalMin_H_cell;
                }

                return;
            }

            ///////////////////////////////////////////////////////

            if (unit->isOnGetPotentialWayGetTarget(this->min_F_cell))
            {
                this->potentialWayCreate(unit, this->min_F_cell);
                break;
            }
        }
    }
};

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void GameField::getPotentialWay2(ProtoObj *unit)
{
    // if (unit->focus)
    // {
    //     console.log("this 2 : " + to_string(this->deep2));
    // }
    unit->getCurrentTargetCell2();

    if (
        unit->hp > 0)
    {

        this->createCount2 += 0.001;
        if (this->createCount2 >= 100000000)
        {
            this->createCount2 = 0;
            console.log("default");
        }
        unit->cell->createCountData2 = this->createCount2;
        this->openArr2.clear();
        this->min_F_cell2 = unit->cell;
        this->min_F_cell2->F2 = 0;
        this->min_F_cell2->H2 = 0;
        this->min_F_cell2->G2 = 0;
        this->globalMin_H_cell2 = nullptr;

        int iter = 0;

        ///////////////////////////  poka tak!
        unit->cell->aroundCells.forEach([this, unit](ProtoObj *cell)
                                        {
            ProtoObj *gu = cell->groundUnit;
            if (gu
            && gu != unit->targetCell->groundUnit
            ) {
                cell->explored2 = this->createCount2;
            } });

        while (true)
        {

            Uint64 finishT = SDL_GetTicks();
            Uint64 deltaT = finishT - startT2;
            if (deltaT > 10 && this->deep2 > this->minDeep)
            {
                this->deep2 -= 100;
            }
            else if (this->deep2 < this->maxDeep)
            {
                this->deep2 += 10;
            }
            if (iterationsPerSecond < targetFPS * 0.8)
            {
                this->deep2 = 50;
            }

            if (needReturn)
            {
                return;
            }

            if (needReturn)
            {
                return;
            }

            iter++;
            MinData md;

            if ((unit->orderOnWay && !unit->orderOnWay->isComplite))
            {
                unit->isPotentialWayComplite = true;
                return;
            }

            for (int i = 0; i < this->min_F_cell2->aroundCells.length; i++)
            {
                ProtoObj *pc = this->min_F_cell2->aroundCells.getItem(i);
                this->exploreNewCellAndAddToOpenArr2(unit, this->min_F_cell2, pc);
            }

            if (this->openArr2.length && iter < this->deep2)
            {
                int index = this->openArr2.length - 1;
                md.cell = this->openArr2.getItem(this->openArr2.length - 1);
                md.index = index;
                for (int i = index; i >= 0; i--)
                {
                    ProtoObj *cell = this->openArr2.getItem(i);
                    if (md.cell->F2 >= cell->F2)
                    {
                        md.cell = cell;
                        md.index = i;
                        if (cell->F2 < this->min_F_cell2->F2)
                        {
                            break;
                        }
                    }
                }
                this->openArr2.splice(md.index, 1);

                this->min_F_cell2 = md.cell;
                this->min_F_cell2->explored2 = this->createCount2;
                if (!this->globalMin_H_cell2 || this->globalMin_H_cell2->H2 > this->min_F_cell2->H2)
                {
                    this->globalMin_H_cell2 = this->min_F_cell2;
                }
            }
            else
            {
                unit->isPotentialWayComplite = true;
                if (!this->globalMin_H_cell2)
                {
                    unit->isPotentialWayComplite = true;
                    // if (unit->focus)
                    // {
                    //     console.log("69");
                    // }
                }
                else
                {
                    this->potentialWayCreate2(unit, this->globalMin_H_cell2);
                    // unit->targetCell = this->globalMin_H_cell2;
                }
                return;
            }

            ///////////////////////////////////////////////////////

            if (unit->isOnGetPotentialWayGetTarget(this->min_F_cell2))
            {
                this->potentialWayCreate2(unit, this->min_F_cell2);

                break;
            }
        }
    }
};

//////////////////////////////////////////////////////////////////////////////////////////////////

void GameField::getPotentialWay3(ProtoObj *unit)
{
    // if (unit->focus)
    // {
    //     console.log("this 3 : " + to_string(this->deep3));
    // }

    unit->getCurrentTargetCell3();

    if (
        unit->hp > 0)
    {

        this->createCount3 += 0.001;
        if (this->createCount3 >= 100000000)
        {
            this->createCount3 = 0;
            console.log("default");
        }
        unit->cell->createCountData3 = this->createCount3;
        this->openArr3.clear();
        this->min_F_cell3 = unit->cell;
        this->min_F_cell3->F3 = 0;
        this->min_F_cell3->H3 = 0;
        this->min_F_cell3->G3 = 0;
        this->globalMin_H_cell3 = nullptr;

        int iter = 0;

        ///////////////////////////  poka tak!
        unit->cell->aroundCells.forEach([this, unit](ProtoObj *cell)
                                        {
            ProtoObj *gu = cell->groundUnit;
            if (gu
            && gu != unit->targetCell->groundUnit
            ) {
                cell->explored3 = this->createCount3;
            } });

        while (true)
        {

            Uint64 finishT = SDL_GetTicks();
            Uint64 deltaT = finishT - startT3;
            if (deltaT > 10 && this->deep3 > this->minDeep)
            {
                this->deep3 -= 100;
            }
            else if (this->deep3 < this->maxDeep)
            {
                this->deep3 += 10;
            }

            if (iterationsPerSecond < targetFPS * 0.8)
            {
                this->deep3 = 50;
            }

            if (needReturn)
            {
                return;
            }

            if (needReturn)
            {
                return;
            }

            iter++;
            MinData md;

            if ((unit->orderOnWay && !unit->orderOnWay->isComplite))
            {
                unit->isPotentialWayComplite = true;
                return;
            }

            for (int i = 0; i < this->min_F_cell3->aroundCells.length; i++)
            {
                ProtoObj *pc = this->min_F_cell3->aroundCells.getItem(i);
                this->exploreNewCellAndAddToOpenArr3(unit, this->min_F_cell3, pc);
            }

            if (this->openArr3.length && iter < this->deep3)
            {
                int index = this->openArr3.length - 1;
                md.cell = this->openArr3.getItem(this->openArr3.length - 1);
                md.index = index;
                for (int i = index; i >= 0; i--)
                {
                    ProtoObj *cell = this->openArr3.getItem(i);
                    if (md.cell->F3 >= cell->F3)
                    {
                        md.cell = cell;
                        md.index = i;
                        if (cell->F3 < this->min_F_cell3->F3)
                        {
                            break;
                        }
                    }
                }
                this->openArr3.splice(md.index, 1);

                this->min_F_cell3 = md.cell;
                this->min_F_cell3->explored3 = this->createCount3;
                if (!this->globalMin_H_cell3 || this->globalMin_H_cell3->H3 > this->min_F_cell3->H3)
                {
                    this->globalMin_H_cell3 = this->min_F_cell3;
                }
            }
            else
            {
                unit->isPotentialWayComplite = true;
                if (!this->globalMin_H_cell3)
                {
                    unit->isPotentialWayComplite = true;
                    // if (unit->focus)
                    // {
                    //     console.log("69");
                    // }
                }
                else
                {
                    this->potentialWayCreate3(unit, this->globalMin_H_cell3);
                    // unit->targetCell = this->globalMin_H_cell3;
                }
                return;
            }

            ///////////////////////////////////////////////////////

            if (unit->isOnGetPotentialWayGetTarget(this->min_F_cell3))
            {
                this->potentialWayCreate3(unit, this->min_F_cell3);

                break;
            }
        }
    }
};

//////////////////////////////////////////////////////////////////////////////////////////////////

void GameField::getPotentialWay4(ProtoObj *unit, Uint64 *mainTik, int *optimalDeltaTime)
{
    // if (unit->focus)
    // {
    //     console.log("this 4 : " + to_string(this->deep4));
    // }
    unit->getCurrentTargetCell4();

    if (
        unit->hp > 0)
    {

        this->createCount4 += 0.001;
        if (this->createCount4 >= 100000000)
        {
            this->createCount4 = 0;
            console.log("default");
        }
        unit->cell->createCountData4 = this->createCount4;
        this->openArr4.clear();
        this->min_F_cell4 = unit->cell;
        this->min_F_cell4->F4 = 0;
        this->min_F_cell4->H4 = 0;
        this->min_F_cell4->G4 = 0;
        this->globalMin_H_cell4 = nullptr;

        int iter = 0;

        ///////////////////////////  poka tak!
        unit->cell->aroundCells.forEach([this, unit](ProtoObj *cell)
                                        {
            ProtoObj *gu = cell->groundUnit;
            if (gu
            && gu != unit->targetCell->groundUnit
            ) {
                cell->explored4 = this->createCount4;
            } });

        while (true)
        {
            Uint64 finishT = SDL_GetTicks();
            Uint64 deltaT = finishT - startT4;
            if (deltaT > 10 && this->deep4 > this->minDeep)
            {
                this->deep4 -= 100;
            }
            else if (this->deep4 < this->maxDeep)
            {
                this->deep4 += 10;
            }
            if (iterationsPerSecond < targetFPS * 0.8)
            {
                this->deep4 = 50;
            }

            Uint64 controlTime = SDL_GetTicks();
            if (controlTime - *mainTik >= *optimalDeltaTime - 2)
            {
                return;
            }

            iter++;
            MinData md;

            if ((unit->orderOnWay && !unit->orderOnWay->isComplite))
            {
                unit->isPotentialWayComplite = true;
                return;
            }

            for (int i = 0; i < this->min_F_cell4->aroundCells.length; i++)
            {
                ProtoObj *pc = this->min_F_cell4->aroundCells.getItem(i);
                this->exploreNewCellAndAddToOpenArr4(unit, this->min_F_cell4, pc);
            }

            if (this->openArr4.length && iter < this->deep4)
            {
                int index = this->openArr4.length - 1;
                md.cell = this->openArr4.getItem(this->openArr4.length - 1);
                md.index = index;
                for (int i = index; i >= 0; i--)
                {
                    ProtoObj *cell = this->openArr4.getItem(i);
                    if (md.cell->F4 >= cell->F4)
                    {
                        md.cell = cell;
                        md.index = i;
                        if (cell->F4 < this->min_F_cell4->F4)
                        {
                            break;
                        }
                    }
                }
                this->openArr4.splice(md.index, 1);

                this->min_F_cell4 = md.cell;
                this->min_F_cell4->explored4 = this->createCount4;
                if (!this->globalMin_H_cell4 || this->globalMin_H_cell4->H4 > this->min_F_cell4->H4)
                {
                    this->globalMin_H_cell4 = this->min_F_cell4;
                }
            }
            else
            {
                unit->isPotentialWayComplite = true;
                if (!this->globalMin_H_cell4)
                {
                    unit->isPotentialWayComplite = true;
                    // if (unit->focus)
                    // {
                    //     console.log("69");
                    // }
                    // console.log("deep : " + to_string(this->deep));
                    // console.log("iter : " + to_string(iter));
                    // console.log("this->openArr4.length : " + to_string(this->openArr4.length));
                    // console.log("================================================");
                }
                else
                {
                    this->potentialWayCreate4(unit, this->globalMin_H_cell4);
                    // unit->targetCell = this->globalMin_H_cell4;
                }
                return;
            }

            ///////////////////////////////////////////////////////

            if (unit->isOnGetPotentialWayGetTarget(this->min_F_cell4))
            {
                this->potentialWayCreate4(unit, this->min_F_cell4);

                break;
            }
        }
    }
};