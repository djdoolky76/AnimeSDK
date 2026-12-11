#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B53C528CAA7FF1DD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBDF960)

inline static constexpr unsigned int B53C528CAA7FF1DD_TypeDefinitionIndex = 15633;

struct alignas(4) B53C528CAA7FF1DD
{
	::miHoYo::HYG::HTransform A129C98D13CFE901; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B53C528CAA7FF1DD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
