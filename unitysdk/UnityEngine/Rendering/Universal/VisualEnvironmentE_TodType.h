#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VisualEnvironmentE_TodType_TypeDefinitionIndex = 28013;

	enum class VisualEnvironmentE_TodType : ::System::Int32
	{
		DynamicV2 = 4,
		Dynamic = 0,
		Zero = 2,
		Special = 3,
		Static = 1,
	};
}
