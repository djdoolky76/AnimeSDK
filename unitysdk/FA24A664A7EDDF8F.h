#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA24A664A7EDDF8F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA6AD870)

inline static constexpr unsigned int FA24A664A7EDDF8F_TypeDefinitionIndex = 25653;

struct alignas(4) FA24A664A7EDDF8F
{
	::UnityEngine::Color E82EDB15B6C516A7; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA24A664A7EDDF8F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
