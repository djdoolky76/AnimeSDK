#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE29F753184594F8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7A88C0)

inline static constexpr unsigned int BE29F753184594F8_TypeDefinitionIndex = 8789;

struct alignas(4) BE29F753184594F8
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE29F753184594F8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
