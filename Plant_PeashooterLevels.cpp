//=============================================================================
//
// Plant_PeashooterLevels.cpp
// Plants vs. Zombies: Undead Adventures (Decomp)
//
//=============================================================================

#include "Plant_Peashooter.h"

void PeashooterLevels::MultiShotLevel2()
{
    mShotCount = 2;
}

void PeashooterLevels::MultiShotLevel3()
{
    mShotCount = 3;
}

void PeashooterLevels::DoLaserPeaSkill()
{
    FireLaserProjectile();
}

bool PeashooterLevels::StartsAtLevel1() const
{
    return true;
}