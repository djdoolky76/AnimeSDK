#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F157C458EF10D83B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC332D0)

inline static constexpr unsigned int F157C458EF10D83B_TypeDefinitionIndex = 4576;

struct alignas(4) F157C458EF10D83B
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F157C458EF10D83B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
