#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F41E37C7F5FB0CE9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCAEE4A0)

inline static constexpr unsigned int F41E37C7F5FB0CE9_TypeDefinitionIndex = 15332;

struct alignas(4) F41E37C7F5FB0CE9
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F41E37C7F5FB0CE9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
