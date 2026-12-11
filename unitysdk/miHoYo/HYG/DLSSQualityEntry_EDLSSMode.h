#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DLSSQualityEntry_EDLSSMode_TypeDefinitionIndex = 1075;

	enum class DLSSQualityEntry_EDLSSMode : ::System::Int32
	{
		DLAA = 0,
		Quality = 1,
		Balanced = 2,
		Performance = 3,
		UltraPerformance = 4,
	};
}
