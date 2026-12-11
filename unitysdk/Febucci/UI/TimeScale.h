#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI
{
	inline static constexpr unsigned int TimeScale_TypeDefinitionIndex = 60110;

	enum class TimeScale : ::System::Int32
	{
		Scaled = 0,
		Unscaled = 1,
	};
}
