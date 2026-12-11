#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABD08CE7242674A4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8CF9DB0)

inline static constexpr unsigned int ABD08CE7242674A4_TypeDefinitionIndex = 20946;

struct alignas(4) ABD08CE7242674A4
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABD08CE7242674A4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
