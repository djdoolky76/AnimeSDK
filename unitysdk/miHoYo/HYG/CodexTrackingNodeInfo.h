#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TrackingNodeInfo.h"

#define MIHOYO_HYG_CODEXTRACKINGNODEINFO_ISCANTRACKING_OFFSET UNITYSDK_OFFSET(0xD2200D0)
#define MIHOYO_HYG_CODEXTRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0xD220030)
#define MIHOYO_HYG_CODEXTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xD220180)
#define MIHOYO_HYG_CODEXTRACKINGNODEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD220220)
#define MIHOYO_HYG_CODEXTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHISPLAYFINISHANIM_OFFSET UNITYSDK_OFFSET(0xD220020)
#define MIHOYO_HYG_CODEXTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xD220170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexTrackingNodeInfo_TypeDefinitionIndex = 17679;

	class CodexTrackingNodeInfo : public ::miHoYo::HYG::TrackingNodeInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshIsPlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHISPLAYFINISHANIM_OFFSET))(this);
		}

		::System::Void RefreshIsPlayFinishAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO_REFRESHISPLAYFINISHANIM_OFFSET))(this);
		}

		::System::Boolean IsCanTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO_ISCANTRACKING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO___IFIXBASEPROXY_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void RefreshTriggerCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXTRACKINGNODEINFO_REFRESHTRIGGERCOUNT_OFFSET))(this);
		}
	};
}
