#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9876F906EE898A8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9B9C760)
#define B9876F906EE898A8__CTOR_OFFSET UNITYSDK_OFFSET(0x9B9C8F0)

inline static constexpr unsigned int B9876F906EE898A8_TypeDefinitionIndex = 22353;

struct alignas(4) B9876F906EE898A8
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F4B6F80C5BA7AE4C; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B9876F906EE898A8__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9876F906EE898A8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
