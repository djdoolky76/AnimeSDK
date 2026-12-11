#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB4A02678CAE0761_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5F35C0)

inline static constexpr unsigned int FB4A02678CAE0761_TypeDefinitionIndex = 13453;

struct alignas(4) FB4A02678CAE0761
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB4A02678CAE0761_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
