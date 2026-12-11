#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA42F45ED8F3B979_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D032C0)

inline static constexpr unsigned int FA42F45ED8F3B979_TypeDefinitionIndex = 22785;

struct alignas(4) FA42F45ED8F3B979
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA42F45ED8F3B979_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
