#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankSlotKind_TypeDefinitionIndex = 17527;

	enum class FishTankSlotKind : ::System::Int32
	{
		Single = 0,
		SmallCluster = 1,
	};
}
