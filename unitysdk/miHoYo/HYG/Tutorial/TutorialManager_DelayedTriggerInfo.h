#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tutorial { class TutorialGraph; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointEntry; }

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_DelayedTriggerInfo_TypeDefinitionIndex = 21262;

	struct alignas(8) TutorialManager_DelayedTriggerInfo
	{
		::miHoYo::HYG::Tutorial::TutorialGraph* graph; // 0x10
		::miHoYo::HYG::Tutorial::TutorialTrackingPointEntry* trackingPointEntry; // 0x18
		::System::Int32 triggerFrame; // 0x20
	};
}
