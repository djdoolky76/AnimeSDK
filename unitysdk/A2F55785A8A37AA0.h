#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E96631FC14EB85CD.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A2F55785A8A37AA0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBE7270)

inline static constexpr unsigned int A2F55785A8A37AA0_TypeDefinitionIndex = 15658;

struct alignas(4) A2F55785A8A37AA0
{
	::E96631FC14EB85CD F237BEC946AA2AAC; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A2F55785A8A37AA0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
