#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB5727B6A323E543_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA60E5C0)

inline static constexpr unsigned int FB5727B6A323E543_TypeDefinitionIndex = 2780;

struct alignas(4) FB5727B6A323E543
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB5727B6A323E543_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
