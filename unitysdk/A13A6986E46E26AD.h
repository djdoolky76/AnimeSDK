#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A13A6986E46E26AD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA73ED50)

inline static constexpr unsigned int A13A6986E46E26AD_TypeDefinitionIndex = 2831;

struct alignas(4) A13A6986E46E26AD
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A13A6986E46E26AD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
