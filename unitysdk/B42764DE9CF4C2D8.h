#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B42764DE9CF4C2D8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5A56C0)

inline static constexpr unsigned int B42764DE9CF4C2D8_TypeDefinitionIndex = 13295;

struct alignas(4) B42764DE9CF4C2D8
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B42764DE9CF4C2D8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
