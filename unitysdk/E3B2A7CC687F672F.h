#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/KiteState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3B2A7CC687F672F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86AC7D0)

inline static constexpr unsigned int E3B2A7CC687F672F_TypeDefinitionIndex = 1909;

struct alignas(4) E3B2A7CC687F672F
{
	::miHoYo::HYG::Entities::KiteState E4A1E691C4AF0F81; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3B2A7CC687F672F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
