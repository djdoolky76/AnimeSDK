#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A0A0605BB9E8A51F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF6B990)

inline static constexpr unsigned int A0A0605BB9E8A51F_TypeDefinitionIndex = 16944;

struct alignas(4) A0A0605BB9E8A51F
{
	::System::Boolean E195662459BB85EA; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A0A0605BB9E8A51F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
