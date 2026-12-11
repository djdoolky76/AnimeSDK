#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC93F3986FF972CD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C95C10)

inline static constexpr unsigned int FC93F3986FF972CD_TypeDefinitionIndex = 20869;

struct alignas(4) FC93F3986FF972CD
{
	::System::Boolean E412C833F2089656; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC93F3986FF972CD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
