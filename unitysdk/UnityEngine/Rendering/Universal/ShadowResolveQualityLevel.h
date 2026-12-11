#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowResolveQualityLevel_TypeDefinitionIndex = 47451;

	enum class ShadowResolveQualityLevel : ::System::Int32
	{
		Full = 0,
		Half = 1,
		Quarter = 2,
	};
}
