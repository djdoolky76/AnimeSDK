#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A9CE72024ABD12DB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC300F0)
#define A9CE72024ABD12DB__CTOR_OFFSET UNITYSDK_OFFSET(0xAC300E0)

inline static constexpr unsigned int A9CE72024ABD12DB_TypeDefinitionIndex = 4568;

struct alignas(4) A9CE72024ABD12DB
{
	::System::Boolean BA75A92485FE0065; // 0x10

	::System::Void _ctor(::System::Boolean E0A452F8CC55D449)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A9CE72024ABD12DB__CTOR_OFFSET))(this, E0A452F8CC55D449);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A9CE72024ABD12DB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
