#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7849A28924459B2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB8FA70)

inline static constexpr unsigned int A7849A28924459B2_TypeDefinitionIndex = 4350;

struct alignas(4) A7849A28924459B2
{
	::System::UInt32 EB7284481085B5BD; // 0x10
	::System::Boolean B2496B24590517C5; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7849A28924459B2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
