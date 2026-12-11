#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieFormat_TypeDefinitionIndex = 48189;

	enum class LightCookieFormat : ::System::Int32
	{
		GrayscaleLow = 0,
		GrayscaleHigh = 1,
		ColorLow = 2,
		ColorHigh = 3,
		ColorHDR = 4,
	};
}
