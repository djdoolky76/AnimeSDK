#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B55498A2CDB4E4AE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF25220)

inline static constexpr unsigned int B55498A2CDB4E4AE_TypeDefinitionIndex = 11133;

struct alignas(4) B55498A2CDB4E4AE
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B55498A2CDB4E4AE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
