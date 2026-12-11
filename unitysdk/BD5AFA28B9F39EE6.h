#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD5AFA28B9F39EE6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE1B950)

inline static constexpr unsigned int BD5AFA28B9F39EE6_TypeDefinitionIndex = 16406;

struct alignas(4) BD5AFA28B9F39EE6
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD5AFA28B9F39EE6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
