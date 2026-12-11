#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1D85A2D24F03ECC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0B2390)

inline static constexpr unsigned int B1D85A2D24F03ECC_TypeDefinitionIndex = 6187;

struct alignas(4) B1D85A2D24F03ECC
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1D85A2D24F03ECC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
