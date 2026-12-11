#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0B900C6F88D950E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFD59A0)

inline static constexpr unsigned int B0B900C6F88D950E_TypeDefinitionIndex = 1244;

struct alignas(4) B0B900C6F88D950E
{
	::System::UInt32 B788E12567C9D8B4; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0B900C6F88D950E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
