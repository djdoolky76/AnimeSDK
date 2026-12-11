#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3309169D5AB3116_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC4F5F0)

inline static constexpr unsigned int E3309169D5AB3116_TypeDefinitionIndex = 4636;

struct alignas(4) E3309169D5AB3116
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3309169D5AB3116_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
