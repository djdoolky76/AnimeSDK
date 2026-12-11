#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolCfg_TypeDefinitionIndex = 24091;

	struct alignas(8) ToolCfg
	{
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* abilitySet; // 0x10
		::System::Boolean blockHideWithKey; // 0x18
		::System::Boolean blockRestore; // 0x19
		::System::Boolean unequipWhenLying; // 0x1A
		::System::Boolean playerOnlyAbility; // 0x1B
		::System::Boolean useCustomScale; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single scale; // 0x20
		::System::Boolean disableAnim; // 0x24
		::System::Boolean overrideTakeOutAtl; // 0x25
		::System::Byte _padding1[0x2];
		::miHoYo::HYG::GameplayTags::GameplayTag overrideTakeOutAtlTag; // 0x28
		::System::Boolean overrideTakeBackAtl; // 0x2C
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag overrideTakeBackAtlTag; // 0x30
	};
}
