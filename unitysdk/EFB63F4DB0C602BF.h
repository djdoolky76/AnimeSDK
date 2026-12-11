#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFB63F4DB0C602BF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D95C70)

inline static constexpr unsigned int EFB63F4DB0C602BF_TypeDefinitionIndex = 22983;

struct alignas(4) EFB63F4DB0C602BF
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFB63F4DB0C602BF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
