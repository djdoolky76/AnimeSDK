#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorConversionFeature_ConversionMode_TypeDefinitionIndex = 47551;

	enum class ColorConversionFeature_ConversionMode : ::System::Int32
	{
		Linear2Gamma = 0,
		Gamma2Linear = 1,
		Linear2SRGB = 2,
		SRGB2Linear = 3,
		None = 4,
	};
}
