#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceUtil_PerformCameraShotType_TypeDefinitionIndex = 20393;

	enum class PerformanceUtil_PerformCameraShotType : ::System::Int32
	{
		LevelMediumShot = 0,
		LevelFullShot = 1,
		HighMediumShot = 2,
		HighFullShot = 3,
		CloseUp = 4,
		LanternRiddleNpcShot = 5,
		GlennShopFocus = 6,
		GameplayCaiquanSideShot = 7,
		GlennShopFocusCabinet = 8,
	};
}
