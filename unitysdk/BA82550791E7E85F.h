#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA82550791E7E85F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA704210)

inline static constexpr unsigned int BA82550791E7E85F_TypeDefinitionIndex = 25812;

struct alignas(4) BA82550791E7E85F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA82550791E7E85F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
