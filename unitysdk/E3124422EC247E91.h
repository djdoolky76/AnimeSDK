#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3124422EC247E91_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD398230)

inline static constexpr unsigned int E3124422EC247E91_TypeDefinitionIndex = 18258;

struct alignas(4) E3124422EC247E91
{
	::System::UInt32 E36C31A61522791C; // 0x10
	::System::UInt32 A4271EBA325F17D7; // 0x14
	::System::UInt32 F14763491C4541DE; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3124422EC247E91_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
