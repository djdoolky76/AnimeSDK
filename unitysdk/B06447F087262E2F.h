#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B06447F087262E2F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC5BE10)

inline static constexpr unsigned int B06447F087262E2F_TypeDefinitionIndex = 15776;

struct alignas(4) B06447F087262E2F
{
	::System::Single F211BF0DE0924152; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B06447F087262E2F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
