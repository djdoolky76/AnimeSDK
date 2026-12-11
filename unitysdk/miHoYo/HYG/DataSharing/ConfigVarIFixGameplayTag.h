#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC9752A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC975140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC9751F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC975200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixGameplayTag_TypeDefinitionIndex = 15037;

	class ConfigVarIFixGameplayTag : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXGAMEPLAYTAG_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
