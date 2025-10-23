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
    virtual void unitsCases() {};
    bool isUnitsActiveComplite = false;
    bool isUnitsCasesComplite = false;
    virtual void unitsActive2() {};
    virtual void unitsCases2() {};
    bool isUnitsActiveComplite2 = false;
  //  bool isUnitsCasesComplite2 = false;
   // virtual void addCase(MoveCase *mc) {};
    Array<ProtoObj *> midUnits;
  //  std::mutex mute_push_cases;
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