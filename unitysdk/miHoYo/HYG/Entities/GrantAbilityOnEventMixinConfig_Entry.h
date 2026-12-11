#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GrantAbilityOnEventMixinConfig_Entry_TypeDefinitionIndex = 14500;

	struct alignas(4) GrantAbilityOnEventMixinConfig_Entry
	{
		::miHoYo::HYG::GameplayTags::GameplayTag eventTag; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x18
	};
}
