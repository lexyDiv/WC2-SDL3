#include "in.h"
// => Oil.h

class Mount : public ProtoObj {

public:
  Mount() : ProtoObj(){};
  ~Mount();
  void create(ProtoObj * cell) override;
  void draw() override;
  bool isIValideOnWay(ProtoObj *unit) override;
};