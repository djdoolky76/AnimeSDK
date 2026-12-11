#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5E999631D4C0A7F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB397790)

inline static constexpr unsigned int E5E999631D4C0A7F_TypeDefinitionIndex = 7319;

struct alignas(4) E5E999631D4C0A7F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5E999631D4C0A7F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
