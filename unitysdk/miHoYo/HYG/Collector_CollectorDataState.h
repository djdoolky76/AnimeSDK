#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Collector_CollectorDataState_TypeDefinitionIndex = 7131;

	enum class Collector_CollectorDataState : ::System::Int32
	{
		Uninitialized = 0,
		Ready = 1,
		Dirty = 2,
		Collecting = 3,
	};
}
