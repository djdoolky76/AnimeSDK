#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A362C0E7CF8D8332_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCDBF920)

inline static constexpr unsigned int A362C0E7CF8D8332_TypeDefinitionIndex = 16284;

struct alignas(4) A362C0E7CF8D8332
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A362C0E7CF8D8332_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
