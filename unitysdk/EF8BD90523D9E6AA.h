#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF8BD90523D9E6AA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA828200)

inline static constexpr unsigned int EF8BD90523D9E6AA_TypeDefinitionIndex = 3157;

struct alignas(4) EF8BD90523D9E6AA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF8BD90523D9E6AA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
