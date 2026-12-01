#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AddLightMode_TypeDefinitionIndex = 27783;

	enum class AddLightMode : ::System::UInt32
	{
		Blend = 1,
		Toon = 3,
		Ambient = 2,
		DirectionOverride = 4,
	};
}
