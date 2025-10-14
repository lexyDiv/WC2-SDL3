#include "Mount.h"
// => Shaht.h

class Oil : public ProtoObj {
     public:
     Oil() : ProtoObj(){};
     ~Oil();

    void create(ProtoObj * cell) override;
    void draw() override;
    void createUnitMenu() override;
};