#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B67F3944969A9ABD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2EC3A0)

inline static constexpr unsigned int B67F3944969A9ABD_TypeDefinitionIndex = 7059;

struct alignas(4) B67F3944969A9ABD
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B67F3944969A9ABD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
