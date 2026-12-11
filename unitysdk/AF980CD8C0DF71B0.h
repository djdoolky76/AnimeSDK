#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF980CD8C0DF71B0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85A4680)
#define AF980CD8C0DF71B0_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0x85A4660)
#define AF980CD8C0DF71B0_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0x85A4650)
#define AF980CD8C0DF71B0__CTOR_OFFSET UNITYSDK_OFFSET(0x85A4670)

inline static constexpr unsigned int AF980CD8C0DF71B0_TypeDefinitionIndex = 83;

struct alignas(4) AF980CD8C0DF71B0
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + AF980CD8C0DF71B0__CTOR_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + AF980CD8C0DF71B0_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + AF980CD8C0DF71B0_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF980CD8C0DF71B0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
