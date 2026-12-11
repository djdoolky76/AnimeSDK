#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AA2C92164698DA8C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9A09B0)

inline static constexpr unsigned int AA2C92164698DA8C_TypeDefinitionIndex = 398;

struct alignas(4) AA2C92164698DA8C
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AA2C92164698DA8C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
