#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3BF159361D05A1A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4FDB00)
#define E3BF159361D05A1A__CTOR_OFFSET UNITYSDK_OFFSET(0xD4FDAF0)

inline static constexpr unsigned int E3BF159361D05A1A_TypeDefinitionIndex = 18912;

struct alignas(4) E3BF159361D05A1A
{
	::System::Int32 B35E7823434F3292; // 0x10

	::System::Void _ctor(::System::Int32 B1166F114F68C435)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E3BF159361D05A1A__CTOR_OFFSET))(this, B1166F114F68C435);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3BF159361D05A1A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
