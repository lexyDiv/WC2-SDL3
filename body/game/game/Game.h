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
    void getPotentialWayControl4() override;
    void process(Uint64 *startTick, int *optimalDeltaTime) override;
    void unitsActiveZone(int index, bool isFinal) override;
};
