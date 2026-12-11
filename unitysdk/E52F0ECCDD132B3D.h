#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E52F0ECCDD132B3D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0A13A0)

inline static constexpr unsigned int E52F0ECCDD132B3D_TypeDefinitionIndex = 6130;

struct alignas(4) E52F0ECCDD132B3D
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E52F0ECCDD132B3D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
