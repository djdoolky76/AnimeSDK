#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int EWaterGenQuality_TypeDefinitionIndex = 27395;

	enum class EWaterGenQuality : ::System::Int32
	{
		Medium = 2,
		High = 3,
		Low = 1,
		Off = 0,
	};
}
