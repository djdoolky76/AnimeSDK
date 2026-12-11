#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B49C4BC11341DA97_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC9CC130)

inline static constexpr unsigned int B49C4BC11341DA97_TypeDefinitionIndex = 15155;

struct alignas(4) B49C4BC11341DA97
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B49C4BC11341DA97_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
