#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class B3FD946FA844DB6E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB2AE92EDFE33B2A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98982B0)

inline static constexpr unsigned int AB2AE92EDFE33B2A_TypeDefinitionIndex = 21962;

struct alignas(8) AB2AE92EDFE33B2A
{
	::B3FD946FA844DB6E* EB579DB414E6668D; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB2AE92EDFE33B2A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
