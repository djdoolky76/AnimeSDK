#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5249DD8BEECFF62_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7FF580)

inline static constexpr unsigned int E5249DD8BEECFF62_TypeDefinitionIndex = 14375;

struct alignas(4) E5249DD8BEECFF62
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5249DD8BEECFF62_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
