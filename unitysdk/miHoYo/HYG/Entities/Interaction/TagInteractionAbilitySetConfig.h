#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class InteractionAbilitySet; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC9741E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9742B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC9742A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC974290)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagInteractionAbilitySetConfig_TypeDefinitionIndex = 15034;

	class TagInteractionAbilitySetConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::InteractionAbilitySet* abilitySet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGINTERACTIONABILITYSETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
