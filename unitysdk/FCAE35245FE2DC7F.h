#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCAE35245FE2DC7F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB78DA20)

inline static constexpr unsigned int FCAE35245FE2DC7F_TypeDefinitionIndex = 8751;

struct alignas(4) FCAE35245FE2DC7F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCAE35245FE2DC7F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
