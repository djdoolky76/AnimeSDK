#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEF59F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAEF5B30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF5BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEF5A90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSettleDownCurrentLimitNumber_TypeDefinitionIndex = 658;

	class ConfigVarNpcSettleDownCurrentLimitNumber : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTLIMITNUMBER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
