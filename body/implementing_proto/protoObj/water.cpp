#include "MenuText.cpp"

// => protoObj out

struct AnimLines
{
    int y = 0;
    int animX = 0;
    int animY = 0;
    int animGabX = 100;
    int animGabY = 5;
    float deltaX = 0;
    int gabY = 5;
    float alpha = 255;

    void draw(ProtoObj *oil)
    {
        float drawDeltaX = oil->gf->drawDeltaX;
        float drawDeltaY = oil->gf->drawDeltaY;
        ctx.DrawImage(oil->image,
                      this->animX,
                      this->animY,
                      this->animGabX, this->animGabY,
                      oil->x + this->deltaX + drawDeltaX, oil->y + this->y + drawDeltaY,
                      oil->getGabX, this->gabY, SDL_FLIP_NONE, 0, this->alpha);
    };
};

struct Water
{
    int animX = 0;
    int animY = 0;
    int alpha = 255;
    bool alphaVector = true;
    double conor = 0.0f;
    int conorVector = intRand(0, 2);
    int takt = 0;
    int checkTakt = 0;
    int drawGabPro = intRand(1, 20);
    bool drawGabProVector = true;
    void drawControlBasic(int i)
    {

        if (!i)
        {

            if (this->takt % (this->checkTakt + 5) == 0)
            {
                if (this->drawGabPro <= 0 || this->drawGabPro >= 20)
                {
                    this->drawGabProVector = !this->drawGabProVector;
                }
                if (this->drawGabProVector)
                {
                    this->drawGabPro++;
                }
                else
                {
                    this->drawGabPro--;
                }
            }
        }
        else
        {
            if (this->conorVector)
            {
                this->conor += 0.05;
            }
            else
            {
                this->conor -= 0.05;
            }
            if (this->conor >= 360 || this->conor <= -360)
            {
                this->conor = 0;
                conorVector = intRand(0, 2);
            }
        }
        if (this->takt % this->checkTakt == 0)
        {
            if (this->alpha == 255 || !this->alpha)
            {
                this->alphaVector = !this->alphaVector;
                if (!this->alpha)
                {
                    this->animX = 100 * intRand(0, 8);
                    // this->conor = (double)intRand(0, 360);
                }
            }

            if (!this->alphaVector)
            {
                this->alpha++;
            }
            else
            {
                this->alpha--;
            }
        }
        this->takt++;
        if (this->takt == 1000)
        {
            this->takt = 0;
        }
    };

    void draw(ProtoObj *cell, int i)
    {
        float drawDeltaX = cell->gf->drawDeltaX;
        float drawDeltaY = cell->gf->drawDeltaY;

        ctx.DrawImage(
            cell->cellImage, this->animX, this->animY,
            cell->animGabX, cell->animGabY,
            cell->x + drawDeltaX - 40, cell->y + drawDeltaY - 40,
            cell->drawGabaritX + this->drawGabPro, cell->drawGabaritY + this->drawGabPro,
            SDL_FLIP_NONE, this->conor, this->alpha);
    };
};

struct CellDis
{
    ProtoObj *cell = nullptr;
    double dis = 0.0;
};
