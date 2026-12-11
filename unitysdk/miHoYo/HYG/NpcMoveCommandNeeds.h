#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMoveCommandNeeds_TypeDefinitionIndex = 27413;

	enum class NpcMoveCommandNeeds : ::System::Int32
	{
		None = 0,
		RawVelocity = 1,
		LookAheadPos = 2,
		LookAtOverride = 4,
	};
}
