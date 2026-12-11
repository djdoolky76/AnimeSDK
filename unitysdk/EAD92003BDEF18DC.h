#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EAD92003BDEF18DC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8D7C30)

inline static constexpr unsigned int EAD92003BDEF18DC_TypeDefinitionIndex = 14757;

struct alignas(4) EAD92003BDEF18DC
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EAD92003BDEF18DC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
