#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFBBAF4FB4B37ADA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0881D0)

inline static constexpr unsigned int BFBBAF4FB4B37ADA_TypeDefinitionIndex = 2548;

struct alignas(4) BFBBAF4FB4B37ADA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFBBAF4FB4B37ADA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
