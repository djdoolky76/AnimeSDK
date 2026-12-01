#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightOptimizeConfig_CommonOptimizeOption_TypeDefinitionIndex = 27882;

	enum class LightOptimizeConfig_CommonOptimizeOption : ::System::Int32
	{
		CullableBasedDistance = 2,
		CullableBasedOnScreenCoverage = 1,
		Uncullable = 0,
	};
}
