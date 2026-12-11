#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE3C598DF43A3D20_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C74560)

inline static constexpr unsigned int FE3C598DF43A3D20_TypeDefinitionIndex = 22658;

struct alignas(4) FE3C598DF43A3D20
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE3C598DF43A3D20_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
