#pragma once
#include "unitysdk/unitysdk.h"

namespace InfluxDB
{
	inline static constexpr unsigned int WritePrecision_TypeDefinitionIndex = 8036;

	enum class WritePrecision : ::System::Int32
	{
		S = 2,
		Ns = 4,
		Ms = 1,
		Us = 3,
	};
}
