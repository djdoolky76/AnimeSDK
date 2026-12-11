#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0615B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0614F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xA0614E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA061650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasAmbiencePerformanceTableChair_TypeDefinitionIndex = 2445;

	class ConfigVarHasAmbiencePerformanceTableChair : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASAMBIENCEPERFORMANCETABLECHAIR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
