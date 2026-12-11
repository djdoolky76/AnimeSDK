#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACA8823F2635A279_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBADB2F0)

inline static constexpr unsigned int ACA8823F2635A279_TypeDefinitionIndex = 9868;

struct alignas(4) ACA8823F2635A279
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACA8823F2635A279_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
