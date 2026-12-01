#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DeferredReflectionProbeResolution_TypeDefinitionIndex = 27014;

	enum class DeferredReflectionProbeResolution : ::System::Int32
	{
		R256 = 256,
		R128 = 128,
		R512 = 512,
	};
}
