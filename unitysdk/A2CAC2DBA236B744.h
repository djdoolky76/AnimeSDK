#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A2CAC2DBA236B744_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B8F2B0)
#define A2CAC2DBA236B744_A8E4597DF454933F_OFFSET UNITYSDK_OFFSET(0x8B8F1E0)
#define A2CAC2DBA236B744_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x8B8F1C0)
#define A2CAC2DBA236B744_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x8B8F1F0)
#define A2CAC2DBA236B744_EC672F0B9495BBD4_OFFSET UNITYSDK_OFFSET(0x8B8F1D0)
#define A2CAC2DBA236B744_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8B8F200)
#define A2CAC2DBA236B744__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8F1B0)

inline static constexpr unsigned int A2CAC2DBA236B744_TypeDefinitionIndex = 20671;

struct alignas(4) A2CAC2DBA236B744
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::System::Boolean F41C11CB759D796C; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean ED7190C289B394A0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744__CTOR_OFFSET))(this, E7316DFDCC1D3725, ED7190C289B394A0);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Void EC672F0B9495BBD4(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_EC672F0B9495BBD4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A8E4597DF454933F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_A8E4597DF454933F_OFFSET))(this);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& BA1BBCF0AEDA717A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + A2CAC2DBA236B744_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, BA1BBCF0AEDA717A);
	}
};
