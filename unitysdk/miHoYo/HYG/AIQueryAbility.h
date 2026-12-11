#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AIQueryAbility_TypeDefinitionIndex = 28450;

	enum class AIQueryAbility : ::System::Int32
	{
		Picking = 0,
		Breaking = 1,
		Felling = 2,
		Fishing = 3,
		Buchong = 4,
		Ganhai = 5,
		Harvest = 6,
		Water = 7,
	};
}
