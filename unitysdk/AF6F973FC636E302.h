#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF6F973FC636E302_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB6212F0)

inline static constexpr unsigned int AF6F973FC636E302_TypeDefinitionIndex = 8239;

struct alignas(4) AF6F973FC636E302
{
	::System::Boolean ABCC8B4DE44EB137; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF6F973FC636E302_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
