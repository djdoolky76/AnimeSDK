#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA0893451948A503_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB19020)

inline static constexpr unsigned int EA0893451948A503_TypeDefinitionIndex = 4123;

struct alignas(4) EA0893451948A503
{
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA0893451948A503_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
