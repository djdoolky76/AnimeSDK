#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFF503EBBE88C362_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4858D0)

inline static constexpr unsigned int EFF503EBBE88C362_TypeDefinitionIndex = 18611;

struct alignas(4) EFF503EBBE88C362
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFF503EBBE88C362_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
