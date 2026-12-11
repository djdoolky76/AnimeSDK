#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5FD9E0909CBF92A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB54B6F0)

inline static constexpr unsigned int F5FD9E0909CBF92A_TypeDefinitionIndex = 7875;

struct alignas(4) F5FD9E0909CBF92A
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5FD9E0909CBF92A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
