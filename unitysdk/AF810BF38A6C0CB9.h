#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF810BF38A6C0CB9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D93480)

inline static constexpr unsigned int AF810BF38A6C0CB9_TypeDefinitionIndex = 21249;

struct alignas(4) AF810BF38A6C0CB9
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF810BF38A6C0CB9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
