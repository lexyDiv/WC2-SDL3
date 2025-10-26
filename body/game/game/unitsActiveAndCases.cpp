#include "process.cpp"

void Game::unitsActiveZone(int index, bool isFinal)
{
    int nextZoneIndex = !isFinal ? index + this->gf->threadStep : this->gf->field.length;
    for (int i = 0; i < this->fractions.length; i++)
    {
        ProtoFraction *fraction = this->fractions.getItem(i);
        for (int k = 0; k < fraction->AllLifeUnits.length; k++)
        {
            ProtoObj *unit = fraction->AllLifeUnits.getItem(k);
            ProtoObj *cell = unit->cell;
            if (unit->isActive && cell &&
                cell->ver >= index && cell->ver < nextZoneIndex)
            {
                unit->activeProg();
            }
        }
    }
}
