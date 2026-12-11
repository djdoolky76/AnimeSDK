#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRACESPreset_TypeDefinitionIndex = 48130;

	enum class HDRACESPreset : ::System::Int32
	{
		ACES1000Nits = 3,
		ACES2000Nits = 4,
		ACES4000Nits = 5,
	};
}
