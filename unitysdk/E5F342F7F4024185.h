#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5F342F7F4024185_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD742E0)

inline static constexpr unsigned int E5F342F7F4024185_TypeDefinitionIndex = 10686;

struct alignas(4) E5F342F7F4024185
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5F342F7F4024185_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
