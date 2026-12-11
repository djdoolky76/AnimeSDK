#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconsConfig_MapBlurryTrackingConfig_TypeDefinitionIndex = 6382;

	struct alignas(4) MapIconsConfig_MapBlurryTrackingConfig
	{
		::System::Single blurryTrackingRangeScaleFactor; // 0x10
		::System::Single blurryTrackingRangeScaleInit; // 0x14
	};
}
