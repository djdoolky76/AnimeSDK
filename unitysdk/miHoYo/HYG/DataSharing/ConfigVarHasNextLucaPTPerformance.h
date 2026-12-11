#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD0B82F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD0B83A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B8390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD0B8460)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasNextLucaPTPerformance_TypeDefinitionIndex = 17197;

	class ConfigVarHasNextLucaPTPerformance : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASNEXTLUCAPTPERFORMANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
