#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE48A209D0485D0D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBCA2B30)

inline static constexpr unsigned int BE48A209D0485D0D_TypeDefinitionIndex = 10395;

struct alignas(4) BE48A209D0485D0D
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE48A209D0485D0D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
