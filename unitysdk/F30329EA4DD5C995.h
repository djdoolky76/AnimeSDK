#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F30329EA4DD5C995_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC55750)

inline static constexpr unsigned int F30329EA4DD5C995_TypeDefinitionIndex = 4664;

struct alignas(4) F30329EA4DD5C995
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F30329EA4DD5C995_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
