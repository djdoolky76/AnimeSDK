#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E750F59C383DA1F7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC274DA0)

inline static constexpr unsigned int E750F59C383DA1F7_TypeDefinitionIndex = 12094;

struct alignas(4) E750F59C383DA1F7
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E750F59C383DA1F7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
