#include "images.cpp"

class Game : public ProtoGame {

    public :
    Game() : ProtoGame(){};
    ~Game();

    void create() override;
    void draw() override;
    void preDraw() override;
    void fonMenuDraw() override;
    void fractionsControl() override;
    void getPotentialWayControl() override;
    void getPotentialWayControl2() override;
    void getPotentialWayControl3() override;
    void process(Uint64 *startTick) override;
    void unitsActive() override;
   // void unitsCases() override;
    void unitsActive2() override;
   // void unitsCases2() override;
  //  void addCase(MoveCase *mc) override;
};
