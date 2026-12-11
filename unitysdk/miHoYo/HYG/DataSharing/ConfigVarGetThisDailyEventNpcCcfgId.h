#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8CA7B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8CA79F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID__CTOR_OFFSET UNITYSDK_OFFSET(0x8CA7BE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8CA7AA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetThisDailyEventNpcCcfgId_TypeDefinitionIndex = 20894;

	class ConfigVarGetThisDailyEventNpcCcfgId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISDAILYEVENTNPCCCFGID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
