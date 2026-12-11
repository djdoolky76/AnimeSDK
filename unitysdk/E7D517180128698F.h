#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7D517180128698F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF237E0)

inline static constexpr unsigned int E7D517180128698F_TypeDefinitionIndex = 732;

struct alignas(4) E7D517180128698F
{
	::System::Boolean B3C5A1237B7E2D64; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7D517180128698F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
