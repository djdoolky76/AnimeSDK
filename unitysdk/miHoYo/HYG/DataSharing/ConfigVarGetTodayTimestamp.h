#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBB8530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBB83D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB85D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBB8490)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTodayTimestamp_TypeDefinitionIndex = 10216;

	class ConfigVarGetTodayTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTODAYTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
