#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7D5E73A9EF7B2D3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD286120)

inline static constexpr unsigned int A7D5E73A9EF7B2D3_TypeDefinitionIndex = 17812;

struct alignas(4) A7D5E73A9EF7B2D3
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7D5E73A9EF7B2D3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
