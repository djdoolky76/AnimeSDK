#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEFA71293962A380_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA57CE0)
#define BEFA71293962A380__CTOR_OFFSET UNITYSDK_OFFSET(0xBA57CD0)

inline static constexpr unsigned int BEFA71293962A380_TypeDefinitionIndex = 9712;

struct alignas(4) BEFA71293962A380
{
	::System::Boolean BE0D3596591B85EB; // 0x10

	::System::Void _ctor(::System::Boolean E634F4E95E1DAF10)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEFA71293962A380__CTOR_OFFSET))(this, E634F4E95E1DAF10);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEFA71293962A380_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
