#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4D6F02F91EFB1E2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D6A2B0)
#define A4D6F02F91EFB1E2__CTOR_OFFSET UNITYSDK_OFFSET(0x8D6A440)

inline static constexpr unsigned int A4D6F02F91EFB1E2_TypeDefinitionIndex = 21190;

struct alignas(4) A4D6F02F91EFB1E2
{
	::System::UInt32 B5AA197C3C66E238; // 0x10

	::System::Void _ctor(::System::UInt32 B5AA197C3C66E238)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A4D6F02F91EFB1E2__CTOR_OFFSET))(this, B5AA197C3C66E238);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4D6F02F91EFB1E2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
