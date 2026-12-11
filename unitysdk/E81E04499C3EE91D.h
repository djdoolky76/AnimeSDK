#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E81E04499C3EE91D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x856E850)

inline static constexpr unsigned int E81E04499C3EE91D_TypeDefinitionIndex = 30;

struct alignas(4) E81E04499C3EE91D
{
	::System::Boolean B5054F183C248BE9; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E81E04499C3EE91D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
