#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DeviceScreenType_TypeDefinitionIndex = 13438;

	enum class DeviceScreenType : ::System::Int32
	{
		Default = 0,
		Bangs = 1,
		SpiritIsland = 2,
		CircularHole = 3,
		FilletCorner = 4,
	};
}
