#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF326CF77A93B1A8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC941760)

inline static constexpr unsigned int EF326CF77A93B1A8_TypeDefinitionIndex = 14955;

struct alignas(4) EF326CF77A93B1A8
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF326CF77A93B1A8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
