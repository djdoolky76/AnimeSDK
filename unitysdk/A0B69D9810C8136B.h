#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A0B69D9810C8136B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0081F0)

inline static constexpr unsigned int A0B69D9810C8136B_TypeDefinitionIndex = 23659;

struct alignas(4) A0B69D9810C8136B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A0B69D9810C8136B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
