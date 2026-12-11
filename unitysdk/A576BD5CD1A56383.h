#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A576BD5CD1A56383_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB4C2290)

inline static constexpr unsigned int A576BD5CD1A56383_TypeDefinitionIndex = 7611;

struct alignas(4) A576BD5CD1A56383
{
	::System::Boolean F640D4A0E765E77E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A576BD5CD1A56383_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
