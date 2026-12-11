#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F918F301593D3B6A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2E5260)

inline static constexpr unsigned int F918F301593D3B6A_TypeDefinitionIndex = 7042;

struct alignas(4) F918F301593D3B6A
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F918F301593D3B6A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
