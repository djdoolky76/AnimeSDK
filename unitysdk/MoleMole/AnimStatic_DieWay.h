#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AnimStatic_DieWay_TypeDefinitionIndex = 53308;

	enum class AnimStatic_DieWay : ::System::Int32
	{
		DieHitDown = 4,
		DieHitFlyBack = 3,
		DieGround = 0,
		DieHitThrow = 1,
		DieHitFlyFront = 2,
		Count = 5,
	};
}
