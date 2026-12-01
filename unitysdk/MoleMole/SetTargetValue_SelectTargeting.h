#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int SetTargetValue_SelectTargeting_TypeDefinitionIndex = 44870;

	enum class SetTargetValue_SelectTargeting : ::System::Int32
	{
		AllEnemy = 0,
		LocalAvatar = 4,
		AllAllied = 1,
		SelectTarget = 3,
		AllNeutral = 2,
	};
}
