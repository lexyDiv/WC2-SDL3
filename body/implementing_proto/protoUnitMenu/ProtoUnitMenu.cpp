#include "in.h"

// => protoUnitMenu out.h

ProtoUnitMenu::ProtoUnitMenu()
{
    getDeltasXY = [this](ProtoObj *unit, ProtoObj *nextCell)
    {
        double startDis = 0;
        if (unit->cell->left == nextCell)
        {
            unit->wayDeltaX = this->leftDeltaX;
            unit->wayDeltaY = this->leftDeltaY;
            startDis = this->cellSize;
            unit->conor = this->conorLeft;
            unit->animX = 6 * unit->animGabX;
        }
        else if (unit->cell->right == nextCell)
        {
            unit->wayDeltaX = this->rightDeltaX;
            unit->wayDeltaY = this->rightDeltaY;
            startDis = this->cellSize;
            unit->conor = this->conorRight;
            unit->animX = 2 * unit->animGabX;
        }
        else if (unit->cell->top == nextCell)
        {
            unit->wayDeltaX = this->topDeltaX;
            unit->wayDeltaY = this->topDeltaY;
            startDis = this->cellSize;
            unit->conor = this->conorTop;
            unit->animX = 0 * unit->animGabX;
        }
        else if (unit->cell->bottom == nextCell)
        {
            unit->wayDeltaX = this->bottomDeltaX;
            unit->wayDeltaY = this->bottomDeltaY;
            startDis = this->cellSize;
            unit->conor = this->conorBottom;
            unit->animX = 4 * unit->animGabX;
        }
        else if (unit->cell->top_left == nextCell)
        {
            unit->wayDeltaX = this->top_leftDeltaX;
            unit->wayDeltaY = this->top_leftDeltaY;
            startDis = this->degDis;
            unit->conor = this->conorTop_left;
            unit->animX = 7 * unit->animGabX;
        }
        else if (unit->cell->top_right == nextCell)
        {
            unit->wayDeltaX = this->top_rightDeltaX;
            unit->wayDeltaY = this->top_rightDeltaY;
            startDis = this->degDis;
            unit->conor = this->conorTop_right;
            unit->animX = 1 * unit->animGabX;
        }
        else if (unit->cell->bottom_left == nextCell)
        {
            unit->wayDeltaX = this->bottom_leftDeltaX;
            unit->wayDeltaY = this->bottom_leftDeltaY;
            startDis = this->degDis;
            unit->conor = this->conorBottom_left;
            unit->animX = 5 * unit->animGabX;
        }
        else if (unit->cell->bottom_right == nextCell)
        {
            unit->wayDeltaX = this->bottom_rightDeltaX;
            unit->wayDeltaY = this->bottom_rightDeltaY;
            startDis = this->degDis;
            unit->conor = this->conorBottom_right;
            unit->animX = 3 * unit->animGabX;
        }

        startDis -= unit->speedTale;
        double preTakts = startDis / this->speed;
        int preTaktsFloor = floor(preTakts);
        unit->speedTale = preTakts - preTaktsFloor;
        unit->wayTakts = preTaktsFloor;
    };

    getConor = [this](ProtoObj *unit, ProtoObj *nextCell)
    {
        if (unit->cell->left == nextCell)
        {
            unit->conor = this->conorLeft;
            unit->animX = 6 * unit->animGabX;
        }
        else if (unit->cell->right == nextCell)
        {
            unit->conor = this->conorRight;
            unit->animX = 2 * unit->animGabX;
        }
        else if (unit->cell->top == nextCell)
        {
            unit->conor = this->conorTop;
            unit->animX = 0 * unit->animGabX;
        }
        else if (unit->cell->bottom == nextCell)
        {
            unit->conor = this->conorBottom;
            unit->animX = 4 * unit->animGabX;
        }
        else if (unit->cell->top_left == nextCell)
        {
            unit->conor = this->conorTop_left;
            unit->animX = 7 * unit->animGabX;
        }
        else if (unit->cell->top_right == nextCell)
        {
            unit->conor = this->conorTop_right;
            unit->animX = 1 * unit->animGabX;
        }
        else if (unit->cell->bottom_left == nextCell)
        {
            unit->conor = this->conorBottom_left;
            unit->animX = 5 * unit->animGabX;
        }
        else if (unit->cell->bottom_right == nextCell)
        {
            unit->conor = this->conorBottom_right;
            unit->animX = 3 * unit->animGabX;
        }
    };
}

ProtoUnitMenu::~ProtoUnitMenu()
{
}

void ProtoUnitMenu::create()
{
}

void ProtoUnitMenu::createShaht()
{
}

void ProtoUnitMenu::createPeon()
{
}
