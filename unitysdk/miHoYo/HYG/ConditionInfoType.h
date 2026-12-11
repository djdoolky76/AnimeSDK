#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionInfoType_TypeDefinitionIndex = 23711;

	enum class ConditionInfoType : ::System::Int32
	{
		None = 0,
		Trigger = 1,
		Perform = 2,
		MiniGame = 3,
		Server = 4,
		ClientEvent = 5,
		ClientInteraction = 6,
		WateringAtPosition = 7,
		PlayerInteractWithItem = 8,
	};
}
