#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA600EA6BBEBA64B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCEDADB0)

inline static constexpr unsigned int EA600EA6BBEBA64B_TypeDefinitionIndex = 16688;

struct alignas(4) EA600EA6BBEBA64B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA600EA6BBEBA64B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
