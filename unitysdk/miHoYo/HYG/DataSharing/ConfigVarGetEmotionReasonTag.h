#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB717220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB717370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7172C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7172D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEmotionReasonTag_TypeDefinitionIndex = 8548;

	class ConfigVarGetEmotionReasonTag : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASONTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
