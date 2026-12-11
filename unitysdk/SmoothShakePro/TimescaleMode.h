#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int TimescaleMode_TypeDefinitionIndex = 60332;

	enum class TimescaleMode : ::System::Int32
	{
		Scaled = 0,
		Unscaled = 1,
		Custom = 2,
	};
}
