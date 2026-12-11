#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG_GETRESULT_OFFSET UNITYSDK_OFFSET(0x86B7B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0x86B7910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x86B7D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0x86B7900)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorGameplayTag_TypeDefinitionIndex = 1920;

	class ConfigVarTernaryOperatorGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetResult()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG_GETRESULT_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORGAMEPLAYTAG_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
