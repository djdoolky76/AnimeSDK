#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FBC8150493DF1EAC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D62410)

inline static constexpr unsigned int FBC8150493DF1EAC_TypeDefinitionIndex = 22896;

struct alignas(4) FBC8150493DF1EAC
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FBC8150493DF1EAC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
