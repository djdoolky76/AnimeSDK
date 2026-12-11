#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A493385BD2A5DD31_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9855DB0)

inline static constexpr unsigned int A493385BD2A5DD31_TypeDefinitionIndex = 21850;

struct alignas(4) A493385BD2A5DD31
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Boolean A73F3E90F025A03B; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A493385BD2A5DD31_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
