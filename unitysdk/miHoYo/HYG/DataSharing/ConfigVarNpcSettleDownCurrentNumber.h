#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC139400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC1394B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER__CTOR_OFFSET UNITYSDK_OFFSET(0xC1394A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC139360)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSettleDownCurrentNumber_TypeDefinitionIndex = 11686;

	class ConfigVarNpcSettleDownCurrentNumber : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSETTLEDOWNCURRENTNUMBER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
