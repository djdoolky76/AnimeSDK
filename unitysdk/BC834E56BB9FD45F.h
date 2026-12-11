#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC834E56BB9FD45F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC74060)

inline static constexpr unsigned int BC834E56BB9FD45F_TypeDefinitionIndex = 15813;

struct alignas(4) BC834E56BB9FD45F
{
	::System::UInt32 F4B0A30B79BC172B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC834E56BB9FD45F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
