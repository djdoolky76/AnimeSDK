#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A53997864D311585_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7CB720)

inline static constexpr unsigned int A53997864D311585_TypeDefinitionIndex = 8884;

struct alignas(4) A53997864D311585
{
	::System::Single E38F684F4E78C91E; // 0x10
	::System::Single E88D248FCFA01754; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A53997864D311585_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
