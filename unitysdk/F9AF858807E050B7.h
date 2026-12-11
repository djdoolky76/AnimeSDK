#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F9AF858807E050B7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0731A0)

inline static constexpr unsigned int F9AF858807E050B7_TypeDefinitionIndex = 17083;

struct alignas(4) F9AF858807E050B7
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F9AF858807E050B7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
