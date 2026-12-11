#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_CopyColorQuality_TypeDefinitionIndex = 48376;

	enum class ScreenSpaceReflectionFeature_CopyColorQuality : ::System::Int32
	{
		Full = 0,
		Half = 1,
		Quarter = 2,
	};
}
