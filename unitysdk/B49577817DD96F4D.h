#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B49577817DD96F4D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8658110)
#define B49577817DD96F4D__CTOR_OFFSET UNITYSDK_OFFSET(0x8658100)

inline static constexpr unsigned int B49577817DD96F4D_TypeDefinitionIndex = 328;

struct alignas(4) B49577817DD96F4D
{
	::System::Boolean EC1E18C785CCF8B1; // 0x10

	::System::Void _ctor(::System::Boolean EC1E18C785CCF8B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B49577817DD96F4D__CTOR_OFFSET))(this, EC1E18C785CCF8B1);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B49577817DD96F4D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
