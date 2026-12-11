#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD538AF1DC3418FA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C505F0)

inline static constexpr unsigned int AD538AF1DC3418FA_TypeDefinitionIndex = 2122;

struct alignas(4) AD538AF1DC3418FA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD538AF1DC3418FA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
