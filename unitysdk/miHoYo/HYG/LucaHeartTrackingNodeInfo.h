#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xA476980)
#define MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA476700)
#define MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA476930)
#define MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA476A30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartTrackingNodeInfo_TypeDefinitionIndex = 24994;

	class LucaHeartTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt32 LucaId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
