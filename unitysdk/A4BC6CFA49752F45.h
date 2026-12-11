#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4BC6CFA49752F45_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAEC4970)

inline static constexpr unsigned int A4BC6CFA49752F45_TypeDefinitionIndex = 574;

struct alignas(4) A4BC6CFA49752F45
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4BC6CFA49752F45_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
