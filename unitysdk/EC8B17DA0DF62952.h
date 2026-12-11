#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC8B17DA0DF62952_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88A2FC0)

inline static constexpr unsigned int EC8B17DA0DF62952_TypeDefinitionIndex = 19527;

struct alignas(4) EC8B17DA0DF62952
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC8B17DA0DF62952_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
