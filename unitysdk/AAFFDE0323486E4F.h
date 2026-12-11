#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAFFDE0323486E4F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4CD680)

inline static constexpr unsigned int AAFFDE0323486E4F_TypeDefinitionIndex = 25105;

struct alignas(4) AAFFDE0323486E4F
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAFFDE0323486E4F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
