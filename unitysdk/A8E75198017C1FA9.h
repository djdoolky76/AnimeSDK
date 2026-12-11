#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A8E75198017C1FA9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA036540)

inline static constexpr unsigned int A8E75198017C1FA9_TypeDefinitionIndex = 23750;

struct alignas(4) A8E75198017C1FA9
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10
	::System::Single BDCDB88773321A98; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A8E75198017C1FA9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
