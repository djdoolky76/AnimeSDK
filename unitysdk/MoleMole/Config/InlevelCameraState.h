#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int InlevelCameraState_TypeDefinitionIndex = 93387;

	enum class InlevelCameraState : ::System::Int32
	{
		FightingLevel2 = 3,
		MainCityIndoor = 7,
		MainCityNormal = 6,
		Observe = 5,
		Custom = 2,
		Fighting = 1,
		FightingLevel3 = 4,
		Normal = 0,
	};
}
