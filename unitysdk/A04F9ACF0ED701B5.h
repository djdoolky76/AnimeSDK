#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A04F9ACF0ED701B5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E9F970)

inline static constexpr unsigned int A04F9ACF0ED701B5_TypeDefinitionIndex = 23246;

struct alignas(4) A04F9ACF0ED701B5
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A04F9ACF0ED701B5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
