#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC738C17E048AC40_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E2B8D0)

inline static constexpr unsigned int FC738C17E048AC40_TypeDefinitionIndex = 23097;

struct alignas(4) FC738C17E048AC40
{
	::System::Single BDCDB88773321A98; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC738C17E048AC40_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
