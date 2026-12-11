#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8A8F0D70887176C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE40100)

inline static constexpr unsigned int A8A8F0D70887176C_TypeDefinitionIndex = 10906;

struct alignas(4) A8A8F0D70887176C
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8A8F0D70887176C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
