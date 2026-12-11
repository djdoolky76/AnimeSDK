#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FDA6F78BA9BD553D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3A3890)

inline static constexpr unsigned int FDA6F78BA9BD553D_TypeDefinitionIndex = 12595;

struct alignas(4) FDA6F78BA9BD553D
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FDA6F78BA9BD553D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
