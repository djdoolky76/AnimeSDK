#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4D6F69B5DB785D2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB013F60)

inline static constexpr unsigned int B4D6F69B5DB785D2_TypeDefinitionIndex = 5903;

struct alignas(4) B4D6F69B5DB785D2
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4D6F69B5DB785D2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
