#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Collector_CollectorState_TypeDefinitionIndex = 7130;

	enum class Collector_CollectorState : ::System::Int32
	{
		Uninitialized = 0,
		Active = 1,
		Suspended = 2,
	};
}
