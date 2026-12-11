#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSQuality_TypeDefinitionIndex = 52452;

	enum class DLSSQuality : ::System::Int32
	{
		DLAA = 0,
		Quality = 1,
		Balanced = 2,
		Performance = 3,
		UltraPerformance = 4,
	};
}
