#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABC7F70E3FD54787_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC7C480)

inline static constexpr unsigned int ABC7F70E3FD54787_TypeDefinitionIndex = 4744;

struct alignas(4) ABC7F70E3FD54787
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABC7F70E3FD54787_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
