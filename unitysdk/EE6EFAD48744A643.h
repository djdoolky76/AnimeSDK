#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EE6EFAD48744A643_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA01520)

inline static constexpr unsigned int EE6EFAD48744A643_TypeDefinitionIndex = 561;

struct alignas(4) EE6EFAD48744A643
{
	::System::Boolean E195662459BB85EA; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EE6EFAD48744A643_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
