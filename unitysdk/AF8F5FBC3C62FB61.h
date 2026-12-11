#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF8F5FBC3C62FB61_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9FB110)
#define AF8F5FBC3C62FB61__CTOR_OFFSET UNITYSDK_OFFSET(0xB9FB2A0)

inline static constexpr unsigned int AF8F5FBC3C62FB61_TypeDefinitionIndex = 1158;

struct alignas(4) AF8F5FBC3C62FB61
{
	::System::Int32 F4AE5134443BF5AD; // 0x10

	::System::Void _ctor(::System::Int32 B1166F114F68C435)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AF8F5FBC3C62FB61__CTOR_OFFSET))(this, B1166F114F68C435);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF8F5FBC3C62FB61_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
