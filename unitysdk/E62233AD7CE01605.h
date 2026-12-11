#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E62233AD7CE01605_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC220700)

inline static constexpr unsigned int E62233AD7CE01605_TypeDefinitionIndex = 12002;

struct alignas(4) E62233AD7CE01605
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E62233AD7CE01605_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
