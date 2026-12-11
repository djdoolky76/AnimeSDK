#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xADBB0B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADBAFD0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xADBAFB0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xADBAFC0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagAbilitySetConfig_TypeDefinitionIndex = 5210;

	class TagAbilitySetConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* AbilitySet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGABILITYSETCONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
