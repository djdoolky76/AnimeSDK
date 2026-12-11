#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ADE1F8FEA224D68B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC824870)

inline static constexpr unsigned int ADE1F8FEA224D68B_TypeDefinitionIndex = 14447;

struct alignas(4) ADE1F8FEA224D68B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ADE1F8FEA224D68B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
