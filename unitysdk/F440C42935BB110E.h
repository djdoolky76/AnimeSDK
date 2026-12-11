#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F440C42935BB110E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xABE5CE0)

inline static constexpr unsigned int F440C42935BB110E_TypeDefinitionIndex = 4481;

struct alignas(4) F440C42935BB110E
{
	::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F440C42935BB110E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
