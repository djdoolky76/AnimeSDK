#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F77167B1CE0D0D32_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC976E80)

inline static constexpr unsigned int F77167B1CE0D0D32_TypeDefinitionIndex = 15042;

struct alignas(4) F77167B1CE0D0D32
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F77167B1CE0D0D32_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
