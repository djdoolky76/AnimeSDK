#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightOptimizeConfig_FeatureToggleOptimizeOption_TypeDefinitionIndex = 27880;

	enum class LightOptimizeConfig_FeatureToggleOptimizeOption : ::System::Int32
	{
		ShadowOff = 1,
		DiffuseOff = 4,
		SpecularOff = 2,
		None = 0,
	};
}
