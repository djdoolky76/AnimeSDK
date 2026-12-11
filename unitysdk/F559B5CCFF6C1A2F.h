#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F559B5CCFF6C1A2F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA68C2E0)

inline static constexpr unsigned int F559B5CCFF6C1A2F_TypeDefinitionIndex = 25560;

struct alignas(4) F559B5CCFF6C1A2F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F559B5CCFF6C1A2F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
