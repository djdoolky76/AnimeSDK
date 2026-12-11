#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A6AD5F0DEB5FC107_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8F4FB0)

inline static constexpr unsigned int A6AD5F0DEB5FC107_TypeDefinitionIndex = 3535;

struct alignas(4) A6AD5F0DEB5FC107
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A6AD5F0DEB5FC107_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
