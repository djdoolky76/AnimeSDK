#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfg.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xB447470)
#define MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xB447530)
#define MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB447420)
#define MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xB447520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiYouZhuTrackingNodeInfo_TypeDefinitionIndex = 887;

	class MiYouZhuTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcDesignReqCfg miYouZhuOrderReqCfg; // 0x50
		::System::Boolean isRefresh; // 0x60
		::System::Byte _padding0[0x3];
		::System::UInt32 npcId; // 0x64
		::System::UInt32 miYouZhuOrderId; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIYOUZHUTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
