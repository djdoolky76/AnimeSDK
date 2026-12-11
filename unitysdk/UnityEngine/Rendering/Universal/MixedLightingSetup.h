#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MixedLightingSetup_TypeDefinitionIndex = 48356;

	enum class MixedLightingSetup : ::System::Int32
	{
		None = 0,
		ShadowMask = 1,
		Subtractive = 2,
	};
}
