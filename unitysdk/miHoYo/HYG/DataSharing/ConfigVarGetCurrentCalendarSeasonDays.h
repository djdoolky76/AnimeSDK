#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC9DA10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC9D8B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9D960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC9D970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentCalendarSeasonDays_TypeDefinitionIndex = 4786;

	class ConfigVarGetCurrentCalendarSeasonDays : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTCALENDARSEASONDAYS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
