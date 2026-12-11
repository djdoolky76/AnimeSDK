#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FEEC152F460BD08B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB381160)

inline static constexpr unsigned int FEEC152F460BD08B_TypeDefinitionIndex = 7266;

struct alignas(4) FEEC152F460BD08B
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Int32 A49D34EC4D431153; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FEEC152F460BD08B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
