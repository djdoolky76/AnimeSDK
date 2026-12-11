#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowMapEntitySize_TypeDefinitionIndex = 47713;

	enum class PerObjectShadowMapEntitySize : ::System::Int32
	{
		k2048 = 2048,
		k1024 = 1024,
		k512 = 512,
		k256 = 256,
		k128 = 128,
	};
}
