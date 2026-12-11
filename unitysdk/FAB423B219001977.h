#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FAB423B219001977_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB8A9B20)
#define FAB423B219001977__CTOR_OFFSET UNITYSDK_OFFSET(0xB8A9D20)

inline static constexpr unsigned int FAB423B219001977_TypeDefinitionIndex = 9272;

struct alignas(4) FAB423B219001977
{
	::System::UInt32 B31E388A28EE5549; // 0x10

	::System::Void _ctor(::System::UInt32 B31E388A28EE5549)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAB423B219001977__CTOR_OFFSET))(this, B31E388A28EE5549);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FAB423B219001977_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
