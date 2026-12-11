#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F344DF066E0C8839_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD25BD0)

inline static constexpr unsigned int F344DF066E0C8839_TypeDefinitionIndex = 4986;

struct alignas(4) F344DF066E0C8839
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F344DF066E0C8839_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
