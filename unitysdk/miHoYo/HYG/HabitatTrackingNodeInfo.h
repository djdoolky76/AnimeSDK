#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_HABITATTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xA4A4060)
#define MIHOYO_HYG_HABITATTRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0xA4A3ED0)
#define MIHOYO_HYG_HABITATTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA4A41F0)
#define MIHOYO_HYG_HABITATTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A3E70)
#define MIHOYO_HYG_HABITATTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHISPLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0xA4A3EC0)
#define MIHOYO_HYG_HABITATTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA4A4050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTrackingNodeInfo_TypeDefinitionIndex = 25034;

	class HabitatTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::UInt32 HabitatId; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshIsPlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHISPLAYFINISHANIM_OFFSET))(this);
		}

		::System::Void RefreshIsPlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
