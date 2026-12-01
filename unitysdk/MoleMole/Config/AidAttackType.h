#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AidAttackType_TypeDefinitionIndex = 73504;

	enum class AidAttackType : ::System::Int32
	{
		ParryAid = 1,
		AssaultAid = 2,
		ChainAid = 6,
		ZenkovPyroisBlinkAid = 7,
		NoEnergyPerfectSwitchAid = 4,
		CommonAid = 0,
		PowerStruggleAid = 8,
		BeHitAid = 5,
		EvadeAid = 3,
	};
}
