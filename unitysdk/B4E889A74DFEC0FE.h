#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4E889A74DFEC0FE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA4AD20)

inline static constexpr unsigned int B4E889A74DFEC0FE_TypeDefinitionIndex = 1475;

struct alignas(4) B4E889A74DFEC0FE
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4E889A74DFEC0FE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
