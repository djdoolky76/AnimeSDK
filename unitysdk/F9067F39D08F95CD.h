#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F9067F39D08F95CD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x896A330)

inline static constexpr unsigned int F9067F39D08F95CD_TypeDefinitionIndex = 19916;

struct alignas(4) F9067F39D08F95CD
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F9067F39D08F95CD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
