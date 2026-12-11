#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E2DF239223B548D5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x89817F0)

inline static constexpr unsigned int E2DF239223B548D5_TypeDefinitionIndex = 19940;

struct alignas(4) E2DF239223B548D5
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E2DF239223B548D5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
