#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDREncoding_TypeDefinitionIndex = 54309;

	enum class HDREncoding : ::System::Int32
	{
		Linear = 3,
		PQ = 2,
		Gamma22 = 4,
		sRGB = 0,
	};
}
