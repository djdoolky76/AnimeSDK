#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F27D5816DD497F7A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC00F050)
#define F27D5816DD497F7A__CTOR_OFFSET UNITYSDK_OFFSET(0xC00F160)

inline static constexpr unsigned int F27D5816DD497F7A_TypeDefinitionIndex = 11281;

struct alignas(4) F27D5816DD497F7A
{
	::miHoYo::HYG::Entities::Entity EA2F582181C6E55A; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EA2F582181C6E55A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F27D5816DD497F7A__CTOR_OFFSET))(this, EA2F582181C6E55A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F27D5816DD497F7A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
