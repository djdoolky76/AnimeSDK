#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E87EBD1572E57450_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF3C9F0)

inline static constexpr unsigned int E87EBD1572E57450_TypeDefinitionIndex = 11169;

struct alignas(4) E87EBD1572E57450
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E87EBD1572E57450_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
