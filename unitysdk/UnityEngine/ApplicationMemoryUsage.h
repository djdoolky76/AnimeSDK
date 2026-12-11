#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ApplicationMemoryUsage_TypeDefinitionIndex = 52651;

	enum class ApplicationMemoryUsage : ::System::Int32
	{
		Unknown = 0,
		Low = 1,
		Medium = 2,
		High = 3,
		Critical = 4,
	};
}
