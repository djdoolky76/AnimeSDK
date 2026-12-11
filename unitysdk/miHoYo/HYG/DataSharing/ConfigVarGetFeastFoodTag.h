#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1E12A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD1E1340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E1400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1E1200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastFoodTag_TypeDefinitionIndex = 17585;

	class ConfigVarGetFeastFoodTag : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODTAG_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
