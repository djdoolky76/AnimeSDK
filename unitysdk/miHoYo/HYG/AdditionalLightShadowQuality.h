#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AdditionalLightShadowQuality_TypeDefinitionIndex = 15279;

	enum class AdditionalLightShadowQuality : ::System::Int32
	{
		None = 0,
		Hard = 1,
		Soft = 2,
	};
}
