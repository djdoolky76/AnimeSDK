#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutUIContentMode_TypeDefinitionIndex = 20505;

	enum class NpcHangoutUIContentMode : ::System::Int32
	{
		Normal = 0,
		Countdown = 1,
	};
}
