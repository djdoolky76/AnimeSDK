#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F6BFDD4A7F564176_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9AD1870)

inline static constexpr unsigned int F6BFDD4A7F564176_TypeDefinitionIndex = 2317;

struct alignas(4) F6BFDD4A7F564176
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F6BFDD4A7F564176_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
