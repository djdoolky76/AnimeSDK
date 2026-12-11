#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBA4D4A4DB349853_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB88DAF0)

inline static constexpr unsigned int EBA4D4A4DB349853_TypeDefinitionIndex = 9230;

struct alignas(4) EBA4D4A4DB349853
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBA4D4A4DB349853_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
