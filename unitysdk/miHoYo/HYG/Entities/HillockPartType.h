#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HillockPartType_TypeDefinitionIndex = 21161;

	enum class HillockPartType : ::System::Int32
	{
		Cliff = 0,
		Grass = 1,
		River = 2,
	};
}
