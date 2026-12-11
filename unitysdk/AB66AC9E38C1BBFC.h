#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB66AC9E38C1BBFC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9A3BD0)

inline static constexpr unsigned int AB66AC9E38C1BBFC_TypeDefinitionIndex = 1009;

struct alignas(4) AB66AC9E38C1BBFC
{
	::System::Boolean A44052EDE6CA097B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB66AC9E38C1BBFC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
