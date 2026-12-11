#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4BCC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4BCB90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BCB80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4BCCE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTimeOfDay_TypeDefinitionIndex = 13117;

	class ConfigVarGetTimeOfDay : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTIMEOFDAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
