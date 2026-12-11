#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B66875F5C34662F0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBDBF2E0)

inline static constexpr unsigned int B66875F5C34662F0_TypeDefinitionIndex = 10829;

struct alignas(4) B66875F5C34662F0
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B66875F5C34662F0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
