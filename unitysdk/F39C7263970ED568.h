#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F39C7263970ED568_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7DD5C0)

inline static constexpr unsigned int F39C7263970ED568_TypeDefinitionIndex = 14318;

struct alignas(4) F39C7263970ED568
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F39C7263970ED568_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
