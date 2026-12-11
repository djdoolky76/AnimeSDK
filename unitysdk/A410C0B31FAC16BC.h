#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A410C0B31FAC16BC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA73F200)

inline static constexpr unsigned int A410C0B31FAC16BC_TypeDefinitionIndex = 2833;

struct alignas(4) A410C0B31FAC16BC
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A410C0B31FAC16BC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
