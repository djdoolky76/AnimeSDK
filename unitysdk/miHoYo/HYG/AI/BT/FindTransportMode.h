#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindTransportMode_TypeDefinitionIndex = 15156;

	enum class FindTransportMode : ::System::Int32
	{
		Normal = 0,
		NPCHouse = 1,
	};
}
