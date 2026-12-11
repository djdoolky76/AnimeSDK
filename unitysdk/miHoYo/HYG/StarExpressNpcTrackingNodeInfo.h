#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xBCB8930)
#define MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xBCB8AA0)
#define MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBCB8C00)
#define MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xBCB8920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressNpcTrackingNodeInfo_TypeDefinitionIndex = 10442;

	class StarExpressNpcTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt64 EndTime; // 0x50
		::System::UInt64 StarExpressOrderId; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSNPCTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
