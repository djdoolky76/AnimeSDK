#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderOverlapValidator_EffectiveCollisionRule_TypeDefinitionIndex = 3783;

	enum class ColliderOverlapValidator_EffectiveCollisionRule : ::System::Int32
	{
		CheckDifferentSkipSame = 0,
		SkipBoth = 1,
		CheckBoth = 2,
		SkipDifferentCheckSame = 3,
	};
}
