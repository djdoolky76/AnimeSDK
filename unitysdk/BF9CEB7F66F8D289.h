#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF9CEB7F66F8D289_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC665600)

inline static constexpr unsigned int BF9CEB7F66F8D289_TypeDefinitionIndex = 13655;

struct alignas(4) BF9CEB7F66F8D289
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF9CEB7F66F8D289_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
