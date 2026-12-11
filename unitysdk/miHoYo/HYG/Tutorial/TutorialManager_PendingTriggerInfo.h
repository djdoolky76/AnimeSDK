#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tutorial { class TutorialGraph; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointEntry; }

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_PendingTriggerInfo_TypeDefinitionIndex = 21261;

	struct alignas(8) TutorialManager_PendingTriggerInfo
	{
		::miHoYo::HYG::Tutorial::TutorialGraph* graph; // 0x10
		::miHoYo::HYG::Tutorial::TutorialTrackingPointEntry* trackingPointEntry; // 0x18
		::System::Int32 expireFrame; // 0x20
	};
}
