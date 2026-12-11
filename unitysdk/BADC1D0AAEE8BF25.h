#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BADC1D0AAEE8BF25_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x871C0F0)

inline static constexpr unsigned int BADC1D0AAEE8BF25_TypeDefinitionIndex = 19137;

struct alignas(4) BADC1D0AAEE8BF25
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BADC1D0AAEE8BF25_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
