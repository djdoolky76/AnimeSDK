#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4F59FC24EF3E5A7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCEAB5C0)

inline static constexpr unsigned int F4F59FC24EF3E5A7_TypeDefinitionIndex = 16606;

struct alignas(4) F4F59FC24EF3E5A7
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4F59FC24EF3E5A7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
