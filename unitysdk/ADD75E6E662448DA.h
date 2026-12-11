#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ADD75E6E662448DA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC40D4B0)

inline static constexpr unsigned int ADD75E6E662448DA_TypeDefinitionIndex = 12806;

struct alignas(4) ADD75E6E662448DA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ADD75E6E662448DA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
