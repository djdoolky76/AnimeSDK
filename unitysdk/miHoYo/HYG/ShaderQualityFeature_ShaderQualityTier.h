#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderQualityFeature_ShaderQualityTier_TypeDefinitionIndex = 14741;

	enum class ShaderQualityFeature_ShaderQualityTier : ::System::Int32
	{
		Low = 0,
		Medium = 1,
		High = 2,
	};
}
