#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ECameraMove_TypeDefinitionIndex = 12377;

	enum class ECameraMove : ::System::Int16
	{
		Center = 2,
		CustomBound = 3,
		Player = 1,
		TriggerPosition = 0,
		Back = 4,
		EnumCount = 5,
	};
}
