#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5F2F2C12A5D6904_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF6B4A0)

inline static constexpr unsigned int F5F2F2C12A5D6904_TypeDefinitionIndex = 16941;

struct alignas(4) F5F2F2C12A5D6904
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5F2F2C12A5D6904_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
