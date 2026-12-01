#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DamageDecalQuality_TypeDefinitionIndex = 27591;

	enum class DamageDecalQuality : ::System::Int32
	{
		Medium = 1,
		Low = 2,
		High = 0,
		Off = 3,
	};
}
