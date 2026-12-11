#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY_GET_INPUTTAG_OFFSET UNITYSDK_OFFSET(0xC08A7F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC08A7E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC08A810)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC08A800)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilitySet_AbilityEntry_TypeDefinitionIndex = 11426;

	struct alignas(4) GameplayAbilitySet_AbilityEntry
	{
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _name; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _inputTag; // 0x20

		::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, EF5FF9018D1CC276);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, EF5FF9018D1CC276);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_Name()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_InputTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_ABILITYENTRY_GET_INPUTTAG_OFFSET))(this);
		}
	};
}
