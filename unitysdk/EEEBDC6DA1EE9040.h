#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEEBDC6DA1EE9040_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA407ED0)

inline static constexpr unsigned int EEEBDC6DA1EE9040_TypeDefinitionIndex = 24817;

struct alignas(4) EEEBDC6DA1EE9040
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEEBDC6DA1EE9040_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
