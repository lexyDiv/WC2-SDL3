#include "isNextCellFreeToGoWay.cpp"

bool GroundUnit::isNeedHoldGoWay(ProtoObj *nextCell)
{
  // ProtoObj *gu = nextCell->groundUnit;
  // if (gu &&
  //     gu->type == "life")
  // {
  //     ProtoObj *guNextCell = gu->isPotentialWayComplite &&
  //                                    gu->potentialWay.length &&
  //                                    gu->wayIndex
  //                                ? gu->potentialWay.getItem(gu->wayIndex - 1) // ??
  //                                : nullptr;

  //     if (!gu->isPotentialWayComplite ||
  //         (guNextCell && guNextCell != this->cell))
  //     {
  //         return true;
  //     }
  // }

  ProtoObj *gu = nextCell->groundUnit;
  if (gu &&
      (!gu->isPotentialWayComplite ||
      gu->inSave ||
       (
        (gu->potentialWay.length >= 2) &&
        (gu->wayIndex > 1) &&
        (this->wayIndex > 1 &&
         // gu->potentialWay.length >= 2 &&
         (gu->potentialWay.getItem(gu->wayIndex - 1, "here 2 index : " + to_string(gu->wayIndex - 1) + " gu->way.length : " + to_string(gu->potentialWay.length)) == this->potentialWay.getItem(this->wayIndex - 2, "here 3"))) &&
         gu->targetObj.unit == this->targetObj.unit &&
        gu->targetObj.unit && (gu->gold > 0 || gu->wood) && (this->gold > 0 || this->wood) && (gu->targetObj.unit->name == "shaht" || gu->targetObj.unit->name == "greatHall"))))
  {
    return true;
  }

  // bool isCrox = (nextCell == this->cell->top_right &&
  //                ((this->cell->top->groundUnit && this->cell->top->groundUnit->isPotentialWayComplite &&
  //                  !this->cell->top->groundUnit->isGetMyCell && this->cell->top->groundUnit->conor == this->unitMenu->conorTop_left) ||
  //                 (this->cell->right->groundUnit && this->cell->right->groundUnit->isPotentialWayComplite &&
  //                  !this->cell->right->groundUnit->isGetMyCell &&
  //                  this->cell->right->groundUnit->conor == this->unitMenu->conorBottom_right))) ||
  //                       // 2
  //                       (nextCell == this->cell->top_left &&
  //                        ((this->cell->top->groundUnit && this->cell->top->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->top->groundUnit->isGetMyCell &&
  //                          this->cell->top->groundUnit->conor == this->unitMenu->conorTop_right) ||
  //                         (this->cell->left->groundUnit && this->cell->left->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->left->groundUnit->isGetMyCell &&
  //                          this->cell->left->groundUnit->conor == this->unitMenu->conorBottom_left))) ||
  //                       // 3
  //                       (nextCell == this->cell->bottom_left &&
  //                        ((this->cell->left->groundUnit && this->cell->left->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->left->groundUnit->isGetMyCell &&
  //                          this->cell->left->groundUnit->conor == this->unitMenu->conorTop_left) ||
  //                         (this->cell->bottom->groundUnit && this->cell->bottom->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->bottom->groundUnit->isGetMyCell &&
  //                          this->cell->bottom->groundUnit->conor == this->unitMenu->conorBottom_right))) ||

  //                       // 4
  //                       (nextCell == this->cell->bottom_right &&
  //                        ((this->cell->bottom->groundUnit && this->cell->bottom->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->bottom->groundUnit->isGetMyCell &&
  //                          this->cell->bottom->groundUnit->conor == this->unitMenu->conorBottom_left) ||
  //                         (this->cell->right->groundUnit && this->cell->right->groundUnit->isPotentialWayComplite &&
  //                          !this->cell->right->groundUnit->isGetMyCell &&
  //                          this->cell->right->groundUnit->conor == this->unitMenu->conorTop_right)))
  //                   ? true
  //                   : false;

  // if (isCrox)
  // {
  //   return true;
  // }

  return false;
};