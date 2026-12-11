#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2D_LightType_TypeDefinitionIndex = 48077;

	enum class Light2D_LightType : ::System::Int32
	{
		Parametric = 0,
		Freeform = 1,
		Sprite = 2,
		Point = 3,
		Global = 4,
	};
}
