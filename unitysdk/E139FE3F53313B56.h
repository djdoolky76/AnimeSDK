#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E139FE3F53313B56_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD00A1B0)

inline static constexpr unsigned int E139FE3F53313B56_TypeDefinitionIndex = 1694;

struct alignas(4) E139FE3F53313B56
{
	::System::Boolean F640D4A0E765E77E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E139FE3F53313B56_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
