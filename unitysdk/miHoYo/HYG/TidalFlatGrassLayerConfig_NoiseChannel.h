#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TidalFlatGrassLayerConfig_NoiseChannel_TypeDefinitionIndex = 17092;

	enum class TidalFlatGrassLayerConfig_NoiseChannel : ::System::Int32
	{
		R = 0,
		G = 1,
		B = 2,
		A = 3,
		Luminance = 4,
	};
}
