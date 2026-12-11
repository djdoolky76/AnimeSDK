#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xBDA8140)
#define MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xBDA8020)
#define MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA80F0)
#define MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xBDA8010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityTrackingNodeInfo_TypeDefinitionIndex = 10795;

	class ActivityTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}
	};
}
