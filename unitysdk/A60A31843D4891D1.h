#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A60A31843D4891D1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8892D0)
#define A60A31843D4891D1__CTOR_OFFSET UNITYSDK_OFFSET(0xA8892C0)

inline static constexpr unsigned int A60A31843D4891D1_TypeDefinitionIndex = 3359;

struct alignas(4) A60A31843D4891D1
{
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A60A31843D4891D1__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A60A31843D4891D1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
