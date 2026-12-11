#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F2EA89264A108ED3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1DB510)

inline static constexpr unsigned int F2EA89264A108ED3_TypeDefinitionIndex = 11896;

struct alignas(4) F2EA89264A108ED3
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F2EA89264A108ED3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
