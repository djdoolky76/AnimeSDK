#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A78247AE4DE024FE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC674560)

inline static constexpr unsigned int A78247AE4DE024FE_TypeDefinitionIndex = 13692;

struct alignas(4) A78247AE4DE024FE
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A78247AE4DE024FE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
