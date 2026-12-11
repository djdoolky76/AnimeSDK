#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A80C684A696E1345_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1382E0)

inline static constexpr unsigned int A80C684A696E1345_TypeDefinitionIndex = 17391;

struct alignas(4) A80C684A696E1345
{
	::System::Int32 B87F71C1D8C0A03E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A80C684A696E1345_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
