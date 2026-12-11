#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBD48720)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBD485D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN__CTOR_OFFSET UNITYSDK_OFFSET(0xBD485C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBD48680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGiftStaffPutCanShowBtn_TypeDefinitionIndex = 10608;

	class ConfigVarGiftStaffPutCanShowBtn : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFPUTCANSHOWBTN_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
