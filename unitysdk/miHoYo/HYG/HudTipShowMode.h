#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HudTipShowMode_TypeDefinitionIndex = 18857;

	enum class HudTipShowMode : ::System::Int32
	{
		Persistent = 0,
		Interval = 1,
	};
}
