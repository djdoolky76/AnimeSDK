#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B597CE7CE2E89FAF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2645E0)

inline static constexpr unsigned int B597CE7CE2E89FAF_TypeDefinitionIndex = 12073;

struct alignas(4) B597CE7CE2E89FAF
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B597CE7CE2E89FAF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
