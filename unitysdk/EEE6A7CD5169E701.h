#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEE6A7CD5169E701_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4545E0)

inline static constexpr unsigned int EEE6A7CD5169E701_TypeDefinitionIndex = 24921;

struct alignas(4) EEE6A7CD5169E701
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEE6A7CD5169E701_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
