#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E302F77B9E859F37_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C5D910)

inline static constexpr unsigned int E302F77B9E859F37_TypeDefinitionIndex = 2158;

struct alignas(4) E302F77B9E859F37
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E302F77B9E859F37_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
