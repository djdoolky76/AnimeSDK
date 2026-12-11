#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ADCCAD7088542CFC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA293830)

inline static constexpr unsigned int ADCCAD7088542CFC_TypeDefinitionIndex = 24391;

struct alignas(4) ADCCAD7088542CFC
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ADCCAD7088542CFC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
