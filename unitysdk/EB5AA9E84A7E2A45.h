#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB5AA9E84A7E2A45_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA9BBE0)

inline static constexpr unsigned int EB5AA9E84A7E2A45_TypeDefinitionIndex = 1597;

struct alignas(4) EB5AA9E84A7E2A45
{
	::System::UInt32 FA16A60531B2FF62; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB5AA9E84A7E2A45_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
