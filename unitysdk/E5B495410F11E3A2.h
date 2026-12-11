#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class B3FD946FA844DB6E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5B495410F11E3A2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC4E450)

inline static constexpr unsigned int E5B495410F11E3A2_TypeDefinitionIndex = 4631;

struct alignas(8) E5B495410F11E3A2
{
	::B3FD946FA844DB6E* EB579DB414E6668D; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5B495410F11E3A2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
