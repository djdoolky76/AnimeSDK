#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F23132EDCD5C5762_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6011B0)

inline static constexpr unsigned int F23132EDCD5C5762_TypeDefinitionIndex = 13466;

struct alignas(4) F23132EDCD5C5762
{
	::System::Boolean FB394C6F179BACD9; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F23132EDCD5C5762_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
