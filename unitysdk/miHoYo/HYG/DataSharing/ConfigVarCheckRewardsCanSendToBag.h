#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF44740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAF447F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF447E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF446A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckRewardsCanSendToBag_TypeDefinitionIndex = 5599;

	class ConfigVarCheckRewardsCanSendToBag : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKREWARDSCANSENDTOBAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
