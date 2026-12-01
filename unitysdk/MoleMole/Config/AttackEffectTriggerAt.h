#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AttackEffectTriggerAt_TypeDefinitionIndex = 62341;

	enum class AttackEffectTriggerAt : ::System::Int32
	{
		TriggerAtEntity = 0,
		TriggerAtSelfCoordinate = 3,
		TriggerAtHitPoint = 1,
		TriggerAtHitPointRandom = 2,
	};
}
