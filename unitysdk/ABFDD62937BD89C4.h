#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABFDD62937BD89C4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7D8520)

inline static constexpr unsigned int ABFDD62937BD89C4_TypeDefinitionIndex = 8920;

struct alignas(4) ABFDD62937BD89C4
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABFDD62937BD89C4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
