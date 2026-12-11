#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E6550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_MuteCondition_TypeDefinitionIndex = 25747;

	class TimelineTrackMuteController_MuteCondition : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTECONDITION__CTOR_OFFSET))(this);
		}
	};
}
