#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5FDA410383E02A0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA73F360)

inline static constexpr unsigned int E5FDA410383E02A0_TypeDefinitionIndex = 2834;

struct alignas(4) E5FDA410383E02A0
{
	::System::UInt32 ACD3359E3BF7B8D7; // 0x10
	::System::Single AF407BB555DAA7B2; // 0x14
	::System::UInt32 BE9DCBDC2AB27370; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5FDA410383E02A0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
