#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3151E666E936FC3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x985FE80)

inline static constexpr unsigned int E3151E666E936FC3_TypeDefinitionIndex = 21868;

struct alignas(4) E3151E666E936FC3
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3151E666E936FC3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
