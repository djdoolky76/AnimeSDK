#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x862C4B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x862C360)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR__CTOR_OFFSET UNITYSDK_OFFSET(0x862C350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x862C410)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCurrentNaturalYearLeapYear_TypeDefinitionIndex = 220;

	class ConfigVarIsCurrentNaturalYearLeapYear : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTNATURALYEARLEAPYEAR_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
