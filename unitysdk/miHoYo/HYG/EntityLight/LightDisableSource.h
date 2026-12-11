#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityLight
{
	inline static constexpr unsigned int LightDisableSource_TypeDefinitionIndex = 13048;

	enum class LightDisableSource : ::System::Int32
	{
		None = 0,
		RegionStreaming = 1,
		RegionFadeV2 = 2,
		TuTuCardTemporary = 4,
	};
}
