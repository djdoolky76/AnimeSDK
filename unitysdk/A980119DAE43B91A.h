#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A980119DAE43B91A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8BF6F20)

inline static constexpr unsigned int A980119DAE43B91A_TypeDefinitionIndex = 2020;

struct alignas(4) A980119DAE43B91A
{
	::System::Single BDCE6A047C56C564; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A980119DAE43B91A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
