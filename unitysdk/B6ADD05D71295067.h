#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6ADD05D71295067_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACD0A90)

inline static constexpr unsigned int B6ADD05D71295067_TypeDefinitionIndex = 4878;

struct alignas(4) B6ADD05D71295067
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6ADD05D71295067_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
