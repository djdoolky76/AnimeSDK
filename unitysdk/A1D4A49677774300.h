#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1D4A49677774300_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8850B40)

inline static constexpr unsigned int A1D4A49677774300_TypeDefinitionIndex = 19380;

struct alignas(4) A1D4A49677774300
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1D4A49677774300_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
