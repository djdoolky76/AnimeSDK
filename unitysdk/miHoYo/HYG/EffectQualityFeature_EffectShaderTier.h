#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectQualityFeature_EffectShaderTier_TypeDefinitionIndex = 25890;

	enum class EffectQualityFeature_EffectShaderTier : ::System::Int32
	{
		Low = 0,
		Medium = 1,
		High = 2,
	};
}
