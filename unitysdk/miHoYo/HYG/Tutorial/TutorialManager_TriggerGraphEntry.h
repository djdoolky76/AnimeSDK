#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tutorial { class TutorialGraph; }
namespace miHoYo::HYG::Tutorial { class TutorialTrackingPointEntry; }

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialManager_TriggerGraphEntry_TypeDefinitionIndex = 21260;

	struct alignas(8) TutorialManager_TriggerGraphEntry
	{
		::miHoYo::HYG::Tutorial::TutorialGraph* graph; // 0x10
		::miHoYo::HYG::Tutorial::TutorialTrackingPointEntry* trackingPointEntry; // 0x18
	};
}
