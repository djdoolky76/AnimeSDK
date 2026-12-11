#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF29E243B87C0336_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD85350)

inline static constexpr unsigned int BF29E243B87C0336_TypeDefinitionIndex = 5106;

struct alignas(4) BF29E243B87C0336
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF29E243B87C0336_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
