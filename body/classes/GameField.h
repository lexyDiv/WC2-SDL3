#include "unitMenuPack.h"

// => Game.h

vector<string> testMap = {

    "00000000000000s0000000000000000000000000000tttttttttttttttttttttt",
    "00000000S00000s00000000000000000000000000000ttttttttttttttttttttt",
    "00000000000000s000000000000000000000000000ttttttttttttttttttttttt",
    "00110000000000s0000000000000000000000000000tttttttttttttttttttttt",
    "00110000000000s0000000000000000000000000000tttttttttttttttttttttt",
    "0000000000000000000000000000t000000000000000ttttttttttttttttttttt",
    "0000000000000000000000000000tt0000000000000tttttttttttttttttttttt",
    "0000000000000000000000000000tt00000000000000ttttttttttttttttttttt",
    "00000000000000000000000000000t000000000000000tttttttttttttttttttt",
    "00000000000000s0000000000000000000000000000tttttttttttttttttttttt",
    "00000000000000s0000000000000000000000000000tttttttttttttttttttttt",
    "00000000000000s00000g00000000000000000000000ttttttttttttttttttttt",
    "00000000000000000000000000000000000000000000ttttttttttttttttttttt",
    "000e00000000000000g00g0000000000000000000000ttttttttttttttttttttt",
    "00000000000000000000000000000e000000000000000tttttttttttttttttttt",
    "00000000000000000g0g0g0g0g0g0g0g0000000000000tttttttttttttttttttt",
    "00s00000000000s00000000000000000000000000000000tt0ttttttttttttttt",
    "sss000000000sss00000g0000000000g0000000000000000000000ttttttt0000",
    "000000000000000000000000000000000010000000000000000000000tt000000",
    "00000000000000000000000000000000g0010000000000000000000000t000000",
    "00000000000000000000000000100000001000000000000000000tt00t0000000",
    "00000000000000000000000000000000000000000000tt000000t00t000000000",
    "00000000000000000000000000000000000000000000000000000000000000000",
    "0000000000000000000000000100000e000000000000000000000000000100000",
    "000000000000000000000000010000000000000000000000g0000100100000000",
    "0000000000000000e000000000000000000000000000000000000011111000000",
    "00000000000000000000000000000000000000000000000000000011110000000",
    "00000000www000000000000000000000000000wwwww0000000000000000000000",
    "0000000wwwww00000000000wwwww000000000wwwwwww000000000000000000000",
    "w00000wwwwwwww0000wwwwwwwwwwww0wwwwwwwwwwwwwwww0000w0ww0000000000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww0000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww0000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww9wwwwwwwwwww00000",
    "wwwwwwwwwwwww9wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww00000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww0000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww0000",
    "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww000",
    "wwwwwwwwwwwwwwwwwwwwwwww0wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww000",
    "wwwwwwwwwwwwwwwwwwwwwww000wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww0000",
    "w000000www0000wwwww000000000wwwww00000wwwwww0000000000wwwwww00000",
    "000000000000000www0000000000000000000000www000000000000wwwww00000",
    "00000000000000000000000000000000000000000000000000000000wwww00000",
    "000000000000000000000000000000000000000000000000000000000w0000000",
    "00000000000000000000000000000000000000000000000000000000000000000",
    "00000000000000000000000000000000000000000000000000000000000000000",
    "00000000000000000000000000000000000000000000000000000000000000000",
    "00000000000000000000000000000000000000000000000000000000000000000",
    "0000000000000000000000000000000000000000000000000t0t0000t00000000",
    "000000000000000000000000000000000g0000000000000ttt0ttt0tttt0t0t00",
    "0000000000000000000000000000000g00000000000t001111111101111111111",
    "e00000e000000e00000000e0000000000000000000t0011111111111111111111",
    "00000000000000000000000000000000g00000000000111111111111111111111",
    "000000000000000000000000000000000000000000t1111111111111111111111",
    "00000000000000000000000000000000000000000001111111111111111111111",
    "000S00000000000000000000000000000000000t0tt1111111111111111111111",
    "00000000000000000000000000000000000000000tt1111111111111111111111",
    "000000000000000000000000000000000000000000t1111111111111111111111",
    "000000000000000000000000e00000000000000000t1111111111111111111111",
    "00000000000000000000000000000000000000000001111111111111111111111",
    "0000000000g0000000000000000000000000000000t1111111111111111111111",
    "00000000000000000000000000000000000000000001111111111111111111111",
    "000000000000000000000000000000000000000000t1111111111111111111111"};

class GameField : public ProtoGameField
{
public:
    GameField(string *path, int type) : ProtoGameField(path, type) {};
    ~GameField();
    void create() override;
    void mapInit(Array<string> array) override;
    void getFieldImage() override;
    void miniMapUpdate() override;
    void miniMapDraw() override;
    void cellsIteration(function<void(ProtoObj *cell)> fn) override;
    void getAroundCells(int wing, bool selfCell, function<void(ProtoObj *focusCell, ProtoObj *cellToPush)> fn) override;
    void offsetControl() override;
    void miniMapMouseControl() override;
    void miniMapHoldLeftMouseKey() override;
    void getContinents() override;
    void getMaxAroundCellsDis() override;
    void getToOtherPlaneCellsNumber() override;
    void getToTreeCellLineNumber() override;
    void getCellImageCellDrawIndexCellUnitInit() override;
    void getVectorCells(ProtoObj *cell) override;
    void fieldClick() override;
    void fieldClickRight() override;
    /////////// => get potential Way methods
    void getPotentialWay(ProtoObj* unit) override;
    void exploreNewCellAndAddToOpenArr(ProtoObj *unit, ProtoObj* fatherCell, ProtoObj *potentialCell) override;
    int get_G(ProtoObj *cell, ProtoObj *potentialCell) override;
    int get_H(ProtoObj *potentialCell, ProtoObj* finishCell) override;

        void getPotentialWay2(ProtoObj* unit) override;
    void exploreNewCellAndAddToOpenArr2(ProtoObj *unit, ProtoObj* fatherCell, ProtoObj *potentialCell) override;
    int get_G2(ProtoObj *cell, ProtoObj *potentialCell) override;
    int get_H2(ProtoObj *potentialCell, ProtoObj* finishCell) override;
    //Array<ProtoObj*> quickArr;
   // bool isQuick = false;
    void potentialWayCreate(ProtoObj *unit, ProtoObj *finalCell) override;
        void potentialWayCreate2(ProtoObj *unit, ProtoObj *finalCell) override;
    //////////////// <= get potential Way methods

    void trupsControl() override;
    void activeShahtsControl() override;

    Color getDefaultColor(char lit) override;
    //
};


void GameField::create()
{
    Array<string> array = readMap(&this->path);
    console.log(to_string(array.length));
    /////////////////////////
   //  json j;
   //  j["name"] = "test_bigest_500";
   //  j["oil"].push_back(100);
   //  j["oil"].push_back(200);
   //  j["gold"].push_back(10000);
   //  j["gold"].push_back(20000);
   //  array.forEach([&j](string line){
   //    j["field"].push_back(line);
   //  });
   //  string sPath = "strings/test_bigest_500.txt";
   //  writeStr(&sPath, to_string(j));
    ///////////////////////////
   // this->width = array.length * this->cellSize;
  // console.log(to_string(this->cellSize));
   //  double d = sqrt(48 * 48 + 48 * 48);
   //  console.log(to_string(d));
    this->gabarit = array.getItem(0).size();
    this->height = this->gabarit * this->cellSize;
    this->width = this->height;


///////////////////////////////// get oil data
    string oilData = array.getItem(array.length - 1);
    string oilDtataItem = "";
    this->oilData.push(oilDtataItem);
    int oilIndex = 0;
    for (int i = 0; i < oilData.length(); i++) {
      string lit{oilData[i]};
      if (lit == ",") {
         oilIndex ++;
         string odi = "";
         this->oilData.push(odi);
      } else {
         string &str = this->oilData.getItem3(oilIndex);
         str += lit;
      }
    }
   array.pop();

///////////////////////////////

///////////////////////////////// get gold data
    string shahtData = array.getItem(array.length - 1);
    string goldDtataItem = "";
    this->goldData.push(goldDtataItem);
    int goldIndex = 0;
    for (int i = 0; i < shahtData.length(); i++) {
      string lit{shahtData[i]};
      if (lit == ",") {
         goldIndex ++;
         string gdi = "";
         this->goldData.push(gdi);
      } else {
         string &str = this->goldData.getItem3(goldIndex);
         str += lit;
      }
    }
   array.pop();

///////////////////////////////

    this->mcs = this->miniMapGab / this->gabarit;
    this->miniMapWinGab = ceil(this->mcs * 15);

    this->mapInit(array);
    this->getFieldImage();
    this->getAroundCells(1, false, [](ProtoObj *focusCell, ProtoObj *pushedCell){
       focusCell->aroundCells.push(pushedCell);
    });
    this->getAroundCells(9, true, [](ProtoObj *focusCell, ProtoObj *pushedCell){
       focusCell->drawCells.push(pushedCell);
    });
    this->getAroundCells(11, false, [](ProtoObj *focusCell, ProtoObj *pushedCell){
       focusCell->maxAroundCells.push(pushedCell);
    });
    this->getContinents();

    this->getMaxAroundCellsDis();
    this->getToOtherPlaneCellsNumber();
    this->getToTreeCellLineNumber();
    this->getCellImageCellDrawIndexCellUnitInit();
   //  this->field.getItem(0).getItem(0)->maxAroundCellsDis.forEach([](double dis){
   //    console.log(to_string(dis));
   //  });
    this->init = true;
};