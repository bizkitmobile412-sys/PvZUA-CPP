//=============================================================================
//
// Plant_Peashooter.h
// Plants vs. Zombies: Undead Adventures (Decomp)
//
//=============================================================================

#pragma once

#include "Plant.h"

//-----------------------------------------------------------------------------
// Peashooter
//-----------------------------------------------------------------------------

class Peashooter : public Plant
{
public:
    Peashooter();

    // Animation
    void UpdateAnimation();

    // Combat
    bool IsShooter() const;
    bool CanAttack() const;
    void FirePea();
    void FireBigPea();
};

//-----------------------------------------------------------------------------
// Peashooter Upgrade Data
//-----------------------------------------------------------------------------

class PeashooterLevels : public PlantLevels
{
public:
    PeashooterLevels();

    // Level 2
    void ActivateMultiShotLv2();

    // Level 3
    void ActivateMultiShotLv3();

    // Super Skill
    void ActivateLaserPea();

    bool StartsAtLevel1() const;
};