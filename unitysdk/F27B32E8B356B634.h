#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F27B32E8B356B634_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB958A60)

inline static constexpr unsigned int F27B32E8B356B634_TypeDefinitionIndex = 9535;

struct alignas(4) F27B32E8B356B634
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Single F117D6EABE60D695; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F27B32E8B356B634_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
