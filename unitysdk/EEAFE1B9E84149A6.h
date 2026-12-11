#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEAFE1B9E84149A6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE024A0)

inline static constexpr unsigned int EEAFE1B9E84149A6_TypeDefinitionIndex = 5293;

struct alignas(4) EEAFE1B9E84149A6
{
	::System::Boolean F7851FBD1C740656; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEAFE1B9E84149A6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
