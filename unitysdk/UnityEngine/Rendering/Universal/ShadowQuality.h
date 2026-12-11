#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowQuality_TypeDefinitionIndex = 47377;

	enum class ShadowQuality : ::System::Int32
	{
		Disabled = 0,
		HardShadows = 1,
		SoftShadows = 2,
	};
}
