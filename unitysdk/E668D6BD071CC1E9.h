#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E668D6BD071CC1E9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1BE030)

inline static constexpr unsigned int E668D6BD071CC1E9_TypeDefinitionIndex = 11857;

struct alignas(4) E668D6BD071CC1E9
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E668D6BD071CC1E9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
