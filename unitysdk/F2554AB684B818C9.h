#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F2554AB684B818C9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4FCEE0)

inline static constexpr unsigned int F2554AB684B818C9_TypeDefinitionIndex = 25167;

struct alignas(4) F2554AB684B818C9
{
	::System::Boolean A8F2004547B7A38B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F2554AB684B818C9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
