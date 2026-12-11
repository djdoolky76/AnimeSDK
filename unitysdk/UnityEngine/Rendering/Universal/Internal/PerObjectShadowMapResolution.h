#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowMapResolution_TypeDefinitionIndex = 48094;

	enum class PerObjectShadowMapResolution : ::System::Int32
	{
		k4096 = 4096,
		k2048 = 2048,
		k1024 = 1024,
		k512 = 512,
	};
}
