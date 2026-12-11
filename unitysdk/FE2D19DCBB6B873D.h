#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE2D19DCBB6B873D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFE85C0)

inline static constexpr unsigned int FE2D19DCBB6B873D_TypeDefinitionIndex = 1276;

struct alignas(4) FE2D19DCBB6B873D
{
	::System::UInt32 EAED615C2F9B180C; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE2D19DCBB6B873D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
