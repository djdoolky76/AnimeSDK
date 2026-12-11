#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int GroundingQuality_TypeDefinitionIndex = 17220;

	enum class GroundingQuality : ::System::Int32
	{
		None = 0,
		OnlyPelvis = 1,
		Low = 2,
		Mid = 3,
		High = 4,
		Max = 5,
	};
}
