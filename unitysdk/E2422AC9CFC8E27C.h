#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E2422AC9CFC8E27C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA216820)

inline static constexpr unsigned int E2422AC9CFC8E27C_TypeDefinitionIndex = 24217;

struct alignas(4) E2422AC9CFC8E27C
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E2422AC9CFC8E27C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
