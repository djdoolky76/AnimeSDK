#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1ADD046E7466EF5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA851880)

inline static constexpr unsigned int A1ADD046E7466EF5_TypeDefinitionIndex = 3263;

struct alignas(4) A1ADD046E7466EF5
{
	::System::Boolean EB1B303197642A5C; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1ADD046E7466EF5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
