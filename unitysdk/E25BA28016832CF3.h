#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E25BA28016832CF3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5FFB90)

inline static constexpr unsigned int E25BA28016832CF3_TypeDefinitionIndex = 8191;

struct alignas(4) E25BA28016832CF3
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E25BA28016832CF3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
