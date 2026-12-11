#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4A0D577FED0CF95_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0B3760)

inline static constexpr unsigned int B4A0D577FED0CF95_TypeDefinitionIndex = 2636;

struct alignas(4) B4A0D577FED0CF95
{
	::System::Boolean EB1B303197642A5C; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4A0D577FED0CF95_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
