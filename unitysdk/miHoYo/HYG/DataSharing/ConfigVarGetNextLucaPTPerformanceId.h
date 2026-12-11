#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB59FC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB59FD10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID__CTOR_OFFSET UNITYSDK_OFFSET(0xB59FD00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB59FBC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNextLucaPTPerformanceId_TypeDefinitionIndex = 8024;

	class ConfigVarGetNextLucaPTPerformanceId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTLUCAPTPERFORMANCEID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
