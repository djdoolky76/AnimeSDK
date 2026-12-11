#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7071ECDFF2BD551_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8ADA290)

inline static constexpr unsigned int B7071ECDFF2BD551_TypeDefinitionIndex = 20465;

struct alignas(4) B7071ECDFF2BD551
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7071ECDFF2BD551_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
