#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3994E770EE25175_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3E0CC0)

inline static constexpr unsigned int F3994E770EE25175_TypeDefinitionIndex = 12728;

struct alignas(4) F3994E770EE25175
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3994E770EE25175_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
