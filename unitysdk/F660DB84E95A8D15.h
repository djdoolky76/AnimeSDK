#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveIgnoreGameObjectTags.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F660DB84E95A8D15_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9BC6E20)
#define F660DB84E95A8D15__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC6E10)

inline static constexpr unsigned int F660DB84E95A8D15_TypeDefinitionIndex = 22385;

struct alignas(4) F660DB84E95A8D15
{
	::miHoYo::HYG::Entities::MoveIgnoreGameObjectTags FA69CB9DC0515936; // 0x10
	::System::Boolean A22745965382A559; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::MoveIgnoreGameObjectTags FA69CB9DC0515936, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveIgnoreGameObjectTags, ::System::Boolean))((::PBYTE)hIl2Cpp + F660DB84E95A8D15__CTOR_OFFSET))(this, FA69CB9DC0515936, A22745965382A559);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F660DB84E95A8D15_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
