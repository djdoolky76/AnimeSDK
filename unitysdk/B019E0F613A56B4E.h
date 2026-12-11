#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B019E0F613A56B4E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD516D0)

inline static constexpr unsigned int B019E0F613A56B4E_TypeDefinitionIndex = 10623;

struct alignas(4) B019E0F613A56B4E
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B019E0F613A56B4E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
