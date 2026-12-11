#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF390629C7DD1A3B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE6BB20)

inline static constexpr unsigned int FF390629C7DD1A3B_TypeDefinitionIndex = 16521;

struct alignas(4) FF390629C7DD1A3B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF390629C7DD1A3B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
