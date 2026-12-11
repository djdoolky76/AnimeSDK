#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B46A82FA6A41AF00_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xABDCC10)

inline static constexpr unsigned int B46A82FA6A41AF00_TypeDefinitionIndex = 4471;

struct alignas(4) B46A82FA6A41AF00
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B46A82FA6A41AF00_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
