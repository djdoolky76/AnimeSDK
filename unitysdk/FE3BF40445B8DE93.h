#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE3BF40445B8DE93_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB70D4F0)

inline static constexpr unsigned int FE3BF40445B8DE93_TypeDefinitionIndex = 8525;

struct alignas(4) FE3BF40445B8DE93
{
	::System::Boolean F72AA7BB5750A968; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE3BF40445B8DE93_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
