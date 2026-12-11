#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FFA2C402657FA775_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2CA740)

inline static constexpr unsigned int FFA2C402657FA775_TypeDefinitionIndex = 17926;

struct alignas(4) FFA2C402657FA775
{
	::System::Boolean FA534E6B4A0A271B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FFA2C402657FA775_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
