#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC28ADA97485EF1B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC0D42B0)

inline static constexpr unsigned int AC28ADA97485EF1B_TypeDefinitionIndex = 11512;

struct alignas(4) AC28ADA97485EF1B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC28ADA97485EF1B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
