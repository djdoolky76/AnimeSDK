#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int BoxLightBiasMode_TypeDefinitionIndex = 5490;

	enum class BoxLightBiasMode : ::System::Int32
	{
		UsePipelineSettings = 0,
		Custom = 1,
	};
}
