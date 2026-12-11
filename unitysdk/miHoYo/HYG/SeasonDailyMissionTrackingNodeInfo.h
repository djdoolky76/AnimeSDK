#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0x9CCBD80)
#define MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x9CCBE30)
#define MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9CCBD30)
#define MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x9CCBFA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SeasonDailyMissionTrackingNodeInfo_TypeDefinitionIndex = 22763;

	class SeasonDailyMissionTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt32 trackerId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEASONDAILYMISSIONTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
