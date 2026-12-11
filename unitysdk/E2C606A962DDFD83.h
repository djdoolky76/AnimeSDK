#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E2C606A962DDFD83_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x891A9F0)

inline static constexpr unsigned int E2C606A962DDFD83_TypeDefinitionIndex = 19730;

struct alignas(4) E2C606A962DDFD83
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E2C606A962DDFD83_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
