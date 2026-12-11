#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonality_TypeDefinitionIndex = 330;

	enum class NPCPersonality : ::System::Int32
	{
		Outgoing = 1,
		StayHome = 2,
	};
}
