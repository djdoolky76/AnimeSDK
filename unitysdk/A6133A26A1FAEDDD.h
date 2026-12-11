#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A6133A26A1FAEDDD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCE7350)
#define A6133A26A1FAEDDD__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE74E0)

inline static constexpr unsigned int A6133A26A1FAEDDD_TypeDefinitionIndex = 16028;

struct alignas(4) A6133A26A1FAEDDD
{
	::System::UInt32 A70D6D7C4C8F4459; // 0x10

	::System::Void _ctor(::System::UInt32 ADC23FB4D108BF68)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6133A26A1FAEDDD__CTOR_OFFSET))(this, ADC23FB4D108BF68);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A6133A26A1FAEDDD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
