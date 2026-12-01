#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int WaterProxy_DebugMode_TypeDefinitionIndex = 27178;

	enum class WaterProxy_DebugMode : ::System::Int32
	{
		none = 0,
		screen = 2,
		stationary = 1,
	};
}
