#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NtpLeapIndicator_TypeDefinitionIndex = 46905;

	enum class NtpLeapIndicator : ::System::Int32
	{
		NoWarning = 0,
		LastMinuteHas61Seconds = 1,
		LastMinuteHas59Seconds = 2,
		AlarmCondition = 3,
	};
}
