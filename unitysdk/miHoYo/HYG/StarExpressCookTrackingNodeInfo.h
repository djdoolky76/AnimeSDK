#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0x8D2FE20)
#define MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x8D2FF90)
#define MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2FDD0)
#define MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x8D301E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressCookTrackingNodeInfo_TypeDefinitionIndex = 21057;

	class StarExpressCookTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt64 StarExpressOrderId; // 0x50
		::System::UInt64 EndTime; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSCOOKTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
