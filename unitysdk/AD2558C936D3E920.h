#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD2558C936D3E920_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBCD1140)

inline static constexpr unsigned int AD2558C936D3E920_TypeDefinitionIndex = 10503;

struct alignas(4) AD2558C936D3E920
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Single FD9688540EE13DA6; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD2558C936D3E920_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
