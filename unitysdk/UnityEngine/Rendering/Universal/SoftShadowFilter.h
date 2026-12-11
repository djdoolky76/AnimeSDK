#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SoftShadowFilter_TypeDefinitionIndex = 48446;

	enum class SoftShadowFilter : ::System::Int32
	{
		PCF = 0,
		PCSS = 1,
	};
}
