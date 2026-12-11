#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xAA59360)
#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xAA59500)
#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xAA59410)
#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAA59310)
#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO___IFIXBASEPROXY_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xAA594E0)
#define MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xAA594F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDailyEventTrackingNodeInfo_TypeDefinitionIndex = 3876;

	class NpcDailyEventTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::Func_1<::System::String*>* desc; // 0x50
		::System::UInt32 affairId; // 0x58
		::System::UInt32 npcId; // 0x5C
		::System::UInt32 stepId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO___IFIXBASEPROXY_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDAILYEVENTTRACKINGNODEINFO_ONLYINSELFWORLD_OFFSET))(this);
		}
	};
}
