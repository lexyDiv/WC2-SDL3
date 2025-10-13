#include "in.h"

// => protoGameField out

class ProtoObj;
class ProtoGame;
class ProtoPlane;
class ProtoFraction;
class ProtoObjMenu;
struct FieldClick;

class ProtoGameField
{
public:
    ProtoGameField(string *path, int type)
    {
        this->path = *path;
        this->type = type;
    };
    virtual ~ProtoGameField() {};
    virtual void create() {};
    virtual void mapInit(Array<string> array) {};
    virtual void getFieldImage() {};
    virtual void miniMapUpdate() {};
    virtual void miniMapDraw() {};
    virtual void cellsIteration(function<void(ProtoObj *cell)> fn) {};
    virtual void getAroundCells(int wing, bool selfCell, function<void(ProtoObj *focusCell, ProtoObj *cellToPush)> fn) {};
    virtual void offsetControl() {};
    virtual void miniMapMouseControl() {};
    virtual void miniMapHoldLeftMouseKey() {};
    virtual void getContinents() {};
    virtual void getMaxAroundCellsDis() {};
    virtual void getToOtherPlaneCellsNumber() {};
    virtual void getToTreeCellLineNumber() {};
    virtual void getCellImageCellDrawIndexCellUnitInit() {};
    virtual void getVectorCells(ProtoObj *cell) {};
    virtual void fieldClick() {};
    virtual void fieldClickRight() {};
    virtual void getPotentialWay(ProtoObj *unit) {};
    virtual void getPotentialWay2(ProtoObj *unit) {};

    double getMinCellsDis(ProtoObj *cell, ProtoObj *cell2)
    {
        return 0.0;
    };

    virtual Color getDefaultColor(char lit) {
        return Color();
    };

    // ProtoObjMenu* objMenu = nullptr;
    ProtoGame *game = nullptr;
    Array<ProtoFraction *> fractions;

    Array<Array<ProtoObj *>> field;

    Array<ProtoPlane *> planes;
    Array<string> goldData;
    Array<string> oilData;
    Array<ProtoObj *> activeShahts;

    Array<ProtoObj *> trupsOnDelete;
    virtual void trupsControl() {};
    virtual void activeShahtsControl() {};

    Image *miniMap = nullptr;
    ProtoObj *drawCell = nullptr;
    string path;
    int type;
    int miniMapUpdateVer = 0;
    float gabarit = 0;
    float screenWidth = 720;
    float screenHeight = 720;
    float cellSize = this->screenHeight / 15;
    float x = 0;
    float y = 48;
    float centerX = this->screenWidth / 2;  //+ this->x;
    float centerY = this->screenHeight / 2; //+ this->y;
    float offsetX = 0;
    float offsetY = 0;
    float drawDeltaX = 0;
    float drawDeltaY = 0;
    float drawOffsetX = 0;
    float drawOffsetY = 0;
    float width = 0;
    float height = 0;
    float offsetStep = 10;
    bool init = false;
    double createCount = 0.0;
    double createCount2 = 0.0;
    double procCurr = 0.0;
    double procCurr2 = 0.0;

    // this->miniMap, 0, 0, this->gabarit, this->gabarit, 732, 100, 285, 285
    ////////////////////////////// => miniMap
    float miniMapX = 732;
    float miniMapY = 5;
    float miniMapGab = 200;
    float miniMapClickX = 0;
    float miniMapClickY = 0;
    bool miniMapClick = false;
    float miniMapWinGab = 0;
    float mcs = 0.0f;
    float dx = 0;
    float dy = 0;
    //////////////////////////// <= miniMap

    ///////////////// => fieldClick
    bool isFieldClickHold = false;
    //////////////// <= fieldClick

    FieldClick *fieldClickPoint = nullptr;

    Array<ProtoObj *> openArr;
    Array<ProtoObj *> openArr2;
    Array<Array<ProtoObj *>> exp;

    virtual void exploreNewCellAndAddToOpenArr(ProtoObj *unit, ProtoObj *fatherCell, ProtoObj *potentialCell) {};
    virtual int get_G(ProtoObj *cell, ProtoObj *potentialCell) { return 0; };
    virtual int get_H(ProtoObj *potentialCell, ProtoObj *finishCell) { return 0; };
    // Array<ProtoObj*> quickArr;
    ProtoObj *min_F_cell = nullptr;
    ProtoObj *globalMin_H_cell = nullptr;
    // bool isQuick = false;
    virtual void potentialWayCreate(ProtoObj *unit, ProtoObj *finalCell) {};
    virtual void potentialWayCreate2(ProtoObj *unit, ProtoObj *finalCell) {};

    virtual void exploreNewCellAndAddToOpenArr2(ProtoObj *unit, ProtoObj *fatherCell, ProtoObj *potentialCell) {};
    virtual int get_G2(ProtoObj *cell, ProtoObj *potentialCell) { return 0; };
    virtual int get_H2(ProtoObj *potentialCell, ProtoObj *finishCell) { return 0; };
    // Array<ProtoObj*> quickArr;
    ProtoObj *min_F_cell2 = nullptr;
    ProtoObj *globalMin_H_cell2 = nullptr;
    // bool isQuick = false;
    //  virtual void potentialWayCreate2(ProtoObj *unit, ProtoObj *finalCell) {};

private:
};

struct FieldClick
{
    Point clickPoint;
    int time = 10;
    bool up = false;
    float firstX, firstY, secX, secY, gabX, gabY;
    void moveControl(float cursorX, float cursorY)
    {

        float X = this->clickPoint.x;
        float Y = this->clickPoint.y;
        if (X <= cursorX)
        {
            this->firstX = X;
            this->secX = cursorX;
        }
        else
        {
            this->firstX = cursorX;
            this->secX = X;
        }

        if (Y <= cursorY)
        {
            this->firstY = Y;
            this->secY = cursorY;
        }
        else
        {
            this->firstY = cursorY;
            this->secY = Y;
        }
        this->gabX = this->secX - this->firstX;
        this->gabY = this->secY - this->firstY;
    };
};