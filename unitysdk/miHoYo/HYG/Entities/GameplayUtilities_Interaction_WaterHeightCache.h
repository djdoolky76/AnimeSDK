#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction_WaterHeightCache_TypeDefinitionIndex = 22074;

	struct alignas(4) GameplayUtilities_Interaction_WaterHeightCache
	{
		::System::Single Height; // 0x10
		::System::Boolean HitWaterFirst; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single LastQueryTime; // 0x18
	};
}
