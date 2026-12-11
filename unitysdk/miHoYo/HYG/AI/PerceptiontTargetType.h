#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int PerceptiontTargetType_TypeDefinitionIndex = 15074;

	enum class PerceptiontTargetType : ::System::Int32
	{
		Player = 0,
		Self = 1,
		OtherNPC = 2,
		Anyone = 3,
	};
}
