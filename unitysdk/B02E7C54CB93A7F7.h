#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B02E7C54CB93A7F7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F1E330)

inline static constexpr unsigned int B02E7C54CB93A7F7_TypeDefinitionIndex = 23404;

struct alignas(4) B02E7C54CB93A7F7
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B02E7C54CB93A7F7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
