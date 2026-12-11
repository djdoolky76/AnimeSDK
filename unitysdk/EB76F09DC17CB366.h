#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB76F09DC17CB366_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86CE740)

inline static constexpr unsigned int EB76F09DC17CB366_TypeDefinitionIndex = 1981;

struct alignas(4) EB76F09DC17CB366
{
	::UnityEngine::Color E82EDB15B6C516A7; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB76F09DC17CB366_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
