#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA1DF2F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA1DF440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA1DF390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA1DF3A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPortalFailTip_TypeDefinitionIndex = 24143;

	class ConfigVarGetPortalFailTip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPORTALFAILTIP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
