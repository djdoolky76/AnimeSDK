#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0E746BCD737535F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1FD610)

inline static constexpr unsigned int B0E746BCD737535F_TypeDefinitionIndex = 11960;

struct alignas(4) B0E746BCD737535F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0E746BCD737535F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
