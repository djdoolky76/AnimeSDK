#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TimelineTrackMuteController_MuteCondition.h"
#include "unitysdk/miHoYo/HYG/TimelineTrackMuteController_OperationType.h"

#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTEBYPARKINGNUM_EVALUATE_OFFSET UNITYSDK_OFFSET(0xA6E6560)
#define MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTEBYPARKINGNUM__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E6680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_MuteByParkingNum_TypeDefinitionIndex = 25749;

	class TimelineTrackMuteController_MuteByParkingNum : public ::miHoYo::HYG::TimelineTrackMuteController_MuteCondition
	{
	public:
		::miHoYo::HYG::TimelineTrackMuteController_OperationType operationType; // 0x10
		::System::UInt32 targetNum; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTEBYPARKINGNUM__CTOR_OFFSET))(this);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMELINETRACKMUTECONTROLLER_MUTEBYPARKINGNUM_EVALUATE_OFFSET))(this);
		}
	};
}
