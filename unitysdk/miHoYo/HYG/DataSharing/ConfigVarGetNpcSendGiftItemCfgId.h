#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5C9940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5C9890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C9A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5C99E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSendGiftItemCfgId_TypeDefinitionIndex = 13366;

	class ConfigVarGetNpcSendGiftItemCfgId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
