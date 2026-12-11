#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF8DB843869C1EF5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98C6960)

inline static constexpr unsigned int BF8DB843869C1EF5_TypeDefinitionIndex = 22056;

struct alignas(4) BF8DB843869C1EF5
{
	::System::Boolean B8C0B7566248079F; // 0x10
	::System::Boolean AEC6C5373C323DC0; // 0x11

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF8DB843869C1EF5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
