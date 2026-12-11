#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E366D1861CE0A560_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB4BAE10)

inline static constexpr unsigned int E366D1861CE0A560_TypeDefinitionIndex = 7598;

struct alignas(4) E366D1861CE0A560
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E366D1861CE0A560_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
