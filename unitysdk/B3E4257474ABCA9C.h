#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3E4257474ABCA9C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D06790)
#define B3E4257474ABCA9C__CTOR_OFFSET UNITYSDK_OFFSET(0x9D06930)

inline static constexpr unsigned int B3E4257474ABCA9C_TypeDefinitionIndex = 22793;

struct alignas(4) B3E4257474ABCA9C
{
	::System::Boolean B2496B24590517C5; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single BDCDB88773321A98; // 0x14

	::System::Void _ctor(::System::Boolean B2496B24590517C5, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + B3E4257474ABCA9C__CTOR_OFFSET))(this, B2496B24590517C5, BDCDB88773321A98);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3E4257474ABCA9C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
