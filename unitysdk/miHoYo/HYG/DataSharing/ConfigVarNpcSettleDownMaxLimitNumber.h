#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2CC6D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC2CC770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CC620)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC2CC630)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSettleDownMaxLimitNumber_TypeDefinitionIndex = 12209;

	class ConfigVarNpcSettleDownMaxLimitNumber : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNMAXLIMITNUMBER_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
