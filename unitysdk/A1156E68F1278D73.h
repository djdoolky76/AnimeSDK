#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1156E68F1278D73_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E8AED0)

inline static constexpr unsigned int A1156E68F1278D73_TypeDefinitionIndex = 21653;

struct alignas(4) A1156E68F1278D73
{
	::System::Single A96B0837C7D3986F; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1156E68F1278D73_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
