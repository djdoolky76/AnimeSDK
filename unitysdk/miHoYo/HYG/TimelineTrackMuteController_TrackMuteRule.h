#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TimelineTrackMuteController_TrackMatchMode.h"

namespace System { class String; }
namespace miHoYo::HYG { class TimelineTrackMuteController_MuteCondition; }

#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_TRACKMUTERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E6540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_TrackMuteRule_TypeDefinitionIndex = 25745;

	class TimelineTrackMuteController_TrackMuteRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::TimelineTrackMuteController_TrackMatchMode matchMode; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* trackName; // 0x18
		::System::String* trackTypeName; // 0x20
		::miHoYo::HYG::TimelineTrackMuteController_MuteCondition* condition; // 0x28
		::System::Boolean deactivateBinding; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_TRACKMUTERULE__CTOR_OFFSET))(this);
		}
	};
}
