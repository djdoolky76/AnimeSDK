#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4E8D36A0BB79059_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1E0620)

inline static constexpr unsigned int E4E8D36A0BB79059_TypeDefinitionIndex = 17579;

struct alignas(4) E4E8D36A0BB79059
{
	::System::Boolean A22745965382A559; // 0x10
	::System::Boolean F5C1EC15E1E0EBCA; // 0x11

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4E8D36A0BB79059_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
