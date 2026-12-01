#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneEffectQuality_TypeDefinitionIndex = 26981;

	enum class SceneEffectQuality : ::System::Int32
	{
		Low = 0,
		High = 2,
		VeryHigh = 3,
		Middle = 1,
	};
}
