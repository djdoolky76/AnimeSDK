#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC6630E6EFD7C231_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD293B90)
#define EC6630E6EFD7C231__CTOR_OFFSET UNITYSDK_OFFSET(0xD293D00)

inline static constexpr unsigned int EC6630E6EFD7C231_TypeDefinitionIndex = 17845;

struct alignas(4) EC6630E6EFD7C231
{
	::System::Boolean A22745965382A559; // 0x10

	::System::Void _ctor(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EC6630E6EFD7C231__CTOR_OFFSET))(this, A22745965382A559);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC6630E6EFD7C231_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
