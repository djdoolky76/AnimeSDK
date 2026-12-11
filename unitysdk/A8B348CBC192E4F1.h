#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8B348CBC192E4F1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3F4C60)

inline static constexpr unsigned int A8B348CBC192E4F1_TypeDefinitionIndex = 7462;

struct alignas(4) A8B348CBC192E4F1
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8B348CBC192E4F1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
