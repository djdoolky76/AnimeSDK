#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A9C5E210C51B09D6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA33CF0)

inline static constexpr unsigned int A9C5E210C51B09D6_TypeDefinitionIndex = 15274;

struct alignas(4) A9C5E210C51B09D6
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A9C5E210C51B09D6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
