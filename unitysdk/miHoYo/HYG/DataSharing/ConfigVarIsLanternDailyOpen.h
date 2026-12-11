#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3F9540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC3F9480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F9530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3F95E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLanternDailyOpen_TypeDefinitionIndex = 12769;

	class ConfigVarIsLanternDailyOpen : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLANTERNDAILYOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
