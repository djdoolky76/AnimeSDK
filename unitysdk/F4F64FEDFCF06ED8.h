#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class B3FD946FA844DB6E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4F64FEDFCF06ED8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB06620)

inline static constexpr unsigned int F4F64FEDFCF06ED8_TypeDefinitionIndex = 15380;

struct alignas(8) F4F64FEDFCF06ED8
{
	::B3FD946FA844DB6E* E1138C57947DBE45; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4F64FEDFCF06ED8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
