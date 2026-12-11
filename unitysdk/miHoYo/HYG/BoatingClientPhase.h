#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoatingClientPhase_TypeDefinitionIndex = 19420;

	enum class BoatingClientPhase : ::System::Byte
	{
		Pending = 0,
		Sailing = 1,
		Impression = 2,
		PostImpressionPerformance = 3,
		Stay = 4,
		Ended = 5,
	};
}
