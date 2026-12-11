#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC0007FE37A9D980_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9FDFE90)

inline static constexpr unsigned int AC0007FE37A9D980_TypeDefinitionIndex = 23593;

struct alignas(4) AC0007FE37A9D980
{
	::System::Int32 AD0883B4E44D676B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC0007FE37A9D980_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
