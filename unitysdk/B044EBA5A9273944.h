#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class B1B269D65F49D44E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B044EBA5A9273944_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE49B30)
#define B044EBA5A9273944__CTOR_OFFSET UNITYSDK_OFFSET(0xAE49CD0)

inline static constexpr unsigned int B044EBA5A9273944_TypeDefinitionIndex = 5432;

struct alignas(8) B044EBA5A9273944
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F4B6F80C5BA7AE4C; // 0x10
	::System::Byte _padding0[0x4];
	::B1B269D65F49D44E* E3EEEC776651BD40; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::B1B269D65F49D44E* ACA4591CC6B084D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::B1B269D65F49D44E*))((::PBYTE)hIl2Cpp + B044EBA5A9273944__CTOR_OFFSET))(this, E60C781D5FF2FD9B, ACA4591CC6B084D7);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B044EBA5A9273944_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
