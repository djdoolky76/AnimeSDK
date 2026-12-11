#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B054E30A0D085261_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2131B0)

inline static constexpr unsigned int B054E30A0D085261_TypeDefinitionIndex = 6701;

struct alignas(4) B054E30A0D085261
{
	::miHoYo::HYG::Entities::Entity B2933B75477A9477; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B054E30A0D085261_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
