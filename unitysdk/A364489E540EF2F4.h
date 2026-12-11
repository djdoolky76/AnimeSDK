#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A364489E540EF2F4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA155A20)

inline static constexpr unsigned int A364489E540EF2F4_TypeDefinitionIndex = 23938;

struct alignas(4) A364489E540EF2F4
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A364489E540EF2F4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
