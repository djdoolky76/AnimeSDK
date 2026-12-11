#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xD358500)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD358440)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3585B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xD358430)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagAbilityNameConfig_TypeDefinitionIndex = 18173;

	class TagAbilityNameConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName AbilityName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYNAMECONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
