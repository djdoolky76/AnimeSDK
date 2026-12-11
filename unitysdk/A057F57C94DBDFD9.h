#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A057F57C94DBDFD9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2C9FE0)

inline static constexpr unsigned int A057F57C94DBDFD9_TypeDefinitionIndex = 6974;

struct alignas(4) A057F57C94DBDFD9
{
	::System::Int32 F23B65F6C0E69AEF; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A057F57C94DBDFD9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
