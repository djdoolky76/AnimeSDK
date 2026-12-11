#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A14EBF2A160CF2F2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7D8770)
#define A14EBF2A160CF2F2_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0xB7D8920)
#define A14EBF2A160CF2F2_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0xB7D8910)
#define A14EBF2A160CF2F2_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB7D86C0)
#define A14EBF2A160CF2F2__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D86B0)

inline static constexpr unsigned int A14EBF2A160CF2F2_TypeDefinitionIndex = 8921;

struct alignas(4) A14EBF2A160CF2F2
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A14EBF2A160CF2F2__CTOR_OFFSET))(this, E7316DFDCC1D3725);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A14EBF2A160CF2F2_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A14EBF2A160CF2F2_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& BA1BBCF0AEDA717A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + A14EBF2A160CF2F2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, BA1BBCF0AEDA717A);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + A14EBF2A160CF2F2_E5AA619F6C7DBE10_OFFSET))(this);
	}
};
