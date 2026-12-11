#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A25F904A4E79DE53_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCFB63C0)

inline static constexpr unsigned int A25F904A4E79DE53_TypeDefinitionIndex = 17062;

struct alignas(4) A25F904A4E79DE53
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A25F904A4E79DE53_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
