#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A23C97049CC826BE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC404DF0)

inline static constexpr unsigned int A23C97049CC826BE_TypeDefinitionIndex = 12790;

struct alignas(4) A23C97049CC826BE
{
	::System::Boolean B8C0B7566248079F; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A23C97049CC826BE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
