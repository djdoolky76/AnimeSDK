#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDA23544AF1A04F5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D7E0E0)

inline static constexpr unsigned int EDA23544AF1A04F5_TypeDefinitionIndex = 22959;

struct alignas(4) EDA23544AF1A04F5
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDA23544AF1A04F5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
