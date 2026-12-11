#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABC30B00A66CF5AB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD31E1B0)

inline static constexpr unsigned int ABC30B00A66CF5AB_TypeDefinitionIndex = 18073;

struct alignas(4) ABC30B00A66CF5AB
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABC30B00A66CF5AB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
