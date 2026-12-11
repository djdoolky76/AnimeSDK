#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A308D30D53D0140D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85A49A0)

inline static constexpr unsigned int A308D30D53D0140D_TypeDefinitionIndex = 85;

struct alignas(4) A308D30D53D0140D
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A308D30D53D0140D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
