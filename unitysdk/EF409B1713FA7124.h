#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF409B1713FA7124_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9DFEFF0)

inline static constexpr unsigned int EF409B1713FA7124_TypeDefinitionIndex = 23018;

struct alignas(4) EF409B1713FA7124
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF409B1713FA7124_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
