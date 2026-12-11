#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8DC67A4690ADFC8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD094FD0)

inline static constexpr unsigned int B8DC67A4690ADFC8_TypeDefinitionIndex = 17160;

struct alignas(4) B8DC67A4690ADFC8
{
	::System::Single B84BAC796A137680; // 0x10
	::System::Single A17413593BB94D7F; // 0x14
	::System::Single E88D248FCFA01754; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8DC67A4690ADFC8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
