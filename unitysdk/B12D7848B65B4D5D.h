#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B12D7848B65B4D5D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF71A50)

inline static constexpr unsigned int B12D7848B65B4D5D_TypeDefinitionIndex = 16962;

struct alignas(4) B12D7848B65B4D5D
{
	::System::Boolean E02453E45C0F6508; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B12D7848B65B4D5D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
