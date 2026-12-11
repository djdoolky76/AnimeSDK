#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF5D6692254CBA39_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAFFD7E0)
#define FF5D6692254CBA39_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xAFFD740)

inline static constexpr unsigned int FF5D6692254CBA39_TypeDefinitionIndex = 5835;

struct alignas(4) FF5D6692254CBA39
{
	::System::Boolean F99FEC0EB92101FE; // 0x10

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF5D6692254CBA39_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF5D6692254CBA39_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
