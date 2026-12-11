#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3843185384EF44C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8C1BD0)

inline static constexpr unsigned int F3843185384EF44C_TypeDefinitionIndex = 14711;

struct alignas(4) F3843185384EF44C
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3843185384EF44C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
