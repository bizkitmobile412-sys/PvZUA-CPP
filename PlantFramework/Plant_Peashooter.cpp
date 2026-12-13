//=============================================================================
//
// Plant_Peashooter.cpp
// Plants vs. Zombies: Undead Adventures (Decomp)
//
//=============================================================================

#include "Plant_Peashooter.h"

Peashooter::Peashooter()
{
    
}

void Peashooter::UpdateAnimation()
{

    if (CanAttack())
    {
		
    }
}

bool Peashooter::CanAttack() const
{

    return true;
}

bool Peashooter::IsShooter() const
{
    return true;
}

void Peashooter::FirePea()
{
    SpawnProjectile(PROJECTILE_PEA);
}

void Peashooter::FireBigPea()
{
    SpawnProjectile(PROJECTILE_BIG_PEA);
}