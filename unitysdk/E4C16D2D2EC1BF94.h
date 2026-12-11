#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4C16D2D2EC1BF94_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD234F90)

inline static constexpr unsigned int E4C16D2D2EC1BF94_TypeDefinitionIndex = 17717;

struct alignas(4) E4C16D2D2EC1BF94
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4C16D2D2EC1BF94_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
