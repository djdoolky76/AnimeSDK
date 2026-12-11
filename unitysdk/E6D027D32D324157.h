#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6D027D32D324157_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8750A0)

inline static constexpr unsigned int E6D027D32D324157_TypeDefinitionIndex = 14597;

struct alignas(4) E6D027D32D324157
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6D027D32D324157_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
