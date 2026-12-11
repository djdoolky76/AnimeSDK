#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2D_NormalMapQuality_TypeDefinitionIndex = 48078;

	enum class Light2D_NormalMapQuality : ::System::Int32
	{
		Disabled = 2,
		Fast = 0,
		Accurate = 1,
	};
}
