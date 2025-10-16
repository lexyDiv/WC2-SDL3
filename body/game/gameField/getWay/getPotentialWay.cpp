#include "get_G.cpp"

bool hardReady = true;
bool goWorkReady = true;
bool dop_1Ready = true;
bool needReturn = false;
bool quit = false;

ProtoObj *hzCell = nullptr;

void GameField::getPotentialWay(ProtoObj *unit)
{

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

            for (int i = 0; i < this->min_F_cell->aroundCells.length; i++)
            {
                ProtoObj *pc = this->min_F_cell->aroundCells.getItem(i);
                this->exploreNewCellAndAddToOpenArr(unit, this->min_F_cell, pc);
            }

            if (this->openArr.length && iter < unit->deep)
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
                }
                else
                {
                    this->potentialWayCreate(unit, this->globalMin_H_cell);
                    unit->targetCell = this->globalMin_H_cell;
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

            if (this->openArr2.length && iter < unit->deep)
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
                }
                else
                {
                    this->potentialWayCreate2(unit, this->globalMin_H_cell2);
                    unit->targetCell = this->globalMin_H_cell2;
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

            if (this->openArr3.length && iter < unit->deep)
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
                }
                else
                {
                    this->potentialWayCreate3(unit, this->globalMin_H_cell3);
                    unit->targetCell = this->globalMin_H_cell3;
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