#include "../protoPlane/ProtoPlane.cpp"

class ProtoGame
{
public:
  virtual void getPotentialWayControl();
  virtual void getPotentialWayControl2() {};
  virtual void getPotentialWayControl3() {};
  virtual void getPotentialWayControl4() {};

  ////////////////////////////////////////////  => cases
  virtual void unitsActive() {};
  bool isUnitsActiveComplite = false;
  virtual void unitsActive2() {};
  bool isUnitsActiveComplite2 = false;
  virtual void unitsActive3() {};
  bool isUnitsActiveComplite3 = false;
  virtual void unitsActive4() {};
  bool isUnitsActiveComplite4 = false;
  Array<ProtoObj *> midUnits;
  bool isUnitsActiveComplite_post1 = false;
  Array<ProtoObj *> midUnits2;
  bool isUnitsActiveComplite_post2 = false;
  Array<ProtoObj *> midUnits3;
  bool isUnitsActiveComplite_post3 = false;

  //////////////////////////////////////////////////////////  <= cases

  ProtoGame();
  virtual ~ProtoGame();
  virtual void create();
  virtual void draw();
  virtual void preDraw();
  virtual void fonMenuDraw();
  virtual void fractionsControl();
  virtual void process(Uint64 *startTick) {};

  vector<string> pathes{
      "levels/test_1.txt",
      "levels/testBig_1.txt",
      "levels/testBig_500.txt"};

  ProtoGameField *gf = nullptr;
  ProtoObjMenu *objMenu = nullptr;
  bool isGFComplite = false;
  Array<ProtoFraction *> fractions;
  Array<ProtoObj *> unitsOnWay;

  Array<ProtoObj *> AllUnits;
  Array<ProtoObj *> allPeons;
  Array<ProtoObj *> allPeons2;
  int scanIndex = 0;
  //  Array <MoveCase *> cases;
  // bool isAllOrdersPushed = false;
  // bool isAllUnitsPusedOnGetPotentialWay = false;
};