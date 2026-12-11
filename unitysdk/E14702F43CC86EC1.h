#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E14702F43CC86EC1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x894DAB0)

inline static constexpr unsigned int E14702F43CC86EC1_TypeDefinitionIndex = 19844;

struct alignas(4) E14702F43CC86EC1
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E14702F43CC86EC1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
