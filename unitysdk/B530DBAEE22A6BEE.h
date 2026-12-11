#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B530DBAEE22A6BEE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE48F70)

inline static constexpr unsigned int B530DBAEE22A6BEE_TypeDefinitionIndex = 5430;

struct alignas(4) B530DBAEE22A6BEE
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B530DBAEE22A6BEE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
