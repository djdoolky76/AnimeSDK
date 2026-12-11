#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4C2FFB21B015FFA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD0F500)
#define A4C2FFB21B015FFA__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0F670)

inline static constexpr unsigned int A4C2FFB21B015FFA_TypeDefinitionIndex = 4960;

struct alignas(4) A4C2FFB21B015FFA
{
	::System::Single E137857F053F828C; // 0x10

	::System::Void _ctor(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A4C2FFB21B015FFA__CTOR_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4C2FFB21B015FFA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
