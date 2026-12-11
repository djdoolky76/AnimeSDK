#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3FD5F52C618D4C8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA65B4C0)

inline static constexpr unsigned int A3FD5F52C618D4C8_TypeDefinitionIndex = 25474;

struct alignas(4) A3FD5F52C618D4C8
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10
	::System::Single BDCDB88773321A98; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3FD5F52C618D4C8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
