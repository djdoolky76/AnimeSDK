#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EAE2881098522FBC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3E9F20)

inline static constexpr unsigned int EAE2881098522FBC_TypeDefinitionIndex = 18355;

struct alignas(4) EAE2881098522FBC
{
	::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EAE2881098522FBC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
