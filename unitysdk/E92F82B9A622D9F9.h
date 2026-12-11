#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E92F82B9A622D9F9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8992730)
#define E92F82B9A622D9F9_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x89928C0)
#define E92F82B9A622D9F9_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x8992720)
#define E92F82B9A622D9F9__CTOR_OFFSET UNITYSDK_OFFSET(0x89928B0)

inline static constexpr unsigned int E92F82B9A622D9F9_TypeDefinitionIndex = 19965;

struct alignas(4) E92F82B9A622D9F9
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + E92F82B9A622D9F9__CTOR_OFFSET))(this, E7316DFDCC1D3725);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + E92F82B9A622D9F9_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E92F82B9A622D9F9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + E92F82B9A622D9F9_E5AA619F6C7DBE10_OFFSET))(this);
	}
};
