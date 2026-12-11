#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3D60B4A1C46CF41_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0A7EF0)

inline static constexpr unsigned int A3D60B4A1C46CF41_TypeDefinitionIndex = 2604;

struct alignas(4) A3D60B4A1C46CF41
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3D60B4A1C46CF41_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
