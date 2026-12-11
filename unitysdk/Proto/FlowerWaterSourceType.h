#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FlowerWaterSourceType_TypeDefinitionIndex = 30605;

	enum class FlowerWaterSourceType : ::System::Int32
	{
		None = 0,
		Owner = 1,
		Guest = 2,
		Npc = 3,
		Weather = 4,
	};
}
