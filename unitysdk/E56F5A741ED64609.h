#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E56F5A741ED64609_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCD69C10)

inline static constexpr unsigned int E56F5A741ED64609_TypeDefinitionIndex = 16183;

struct alignas(4) E56F5A741ED64609
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E56F5A741ED64609_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
