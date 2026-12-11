#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E74ED50317B1EEF1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA542E50)

inline static constexpr unsigned int E74ED50317B1EEF1_TypeDefinitionIndex = 25270;

struct alignas(4) E74ED50317B1EEF1
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E74ED50317B1EEF1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
