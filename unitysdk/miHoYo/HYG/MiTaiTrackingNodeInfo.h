#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_MITAITRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xC6595A0)
#define MIHOYO_HYG_MITAITRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xC659650)
#define MIHOYO_HYG_MITAITRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC659550)
#define MIHOYO_HYG_MITAITRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xC659540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiTrackingNodeInfo_TypeDefinitionIndex = 13636;

	class MiTaiTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt32 miTaiOrderId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAITRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAITRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAITRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAITRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
