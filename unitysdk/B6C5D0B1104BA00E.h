#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class B3FD946FA844DB6E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6C5D0B1104BA00E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC0D7BC0)

inline static constexpr unsigned int B6C5D0B1104BA00E_TypeDefinitionIndex = 11528;

struct alignas(8) B6C5D0B1104BA00E
{
	::B3FD946FA844DB6E* E1138C57947DBE45; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6C5D0B1104BA00E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
