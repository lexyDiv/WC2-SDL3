#include "Game.h"

// => Fraction.h


class Cell : public ProtoObj
{
    public:
    Cell() : ProtoObj() {};
    ~Cell();
    void draw() override;
    Color getMapColor() override;

};