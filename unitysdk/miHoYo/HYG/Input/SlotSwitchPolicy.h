#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int SlotSwitchPolicy_TypeDefinitionIndex = 25612;

	enum class SlotSwitchPolicy : ::System::Int32
	{
		Fallback = 0,
		Follow = 1,
	};
}
