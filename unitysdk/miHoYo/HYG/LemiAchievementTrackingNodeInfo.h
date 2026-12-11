#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xA5939C0)
#define MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA593800)
#define MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA593970)
#define MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA5937F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LemiAchievementTrackingNodeInfo_TypeDefinitionIndex = 25414;

	class LemiAchievementTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt32 achievementId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEMIACHIEVEMENTTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}
	};
}
