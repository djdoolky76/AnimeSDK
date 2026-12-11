#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0A4AE10CD3DA276_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBCAAA0)

inline static constexpr unsigned int E0A4AE10CD3DA276_TypeDefinitionIndex = 10257;

struct alignas(4) E0A4AE10CD3DA276
{
	::System::Boolean F640D4A0E765E77E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0A4AE10CD3DA276_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
