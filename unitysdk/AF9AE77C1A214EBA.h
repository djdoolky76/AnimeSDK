#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF9AE77C1A214EBA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD5AC80)

inline static constexpr unsigned int AF9AE77C1A214EBA_TypeDefinitionIndex = 10628;

struct alignas(4) AF9AE77C1A214EBA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF9AE77C1A214EBA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
