#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEEB9D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAEEBA80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEBA70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAEEBB70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasLastGiftCheckDelayReward_TypeDefinitionIndex = 627;

	class ConfigVarHasLastGiftCheckDelayReward : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLASTGIFTCHECKDELAYREWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
