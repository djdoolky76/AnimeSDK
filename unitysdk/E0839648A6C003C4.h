#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0839648A6C003C4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC937380)

inline static constexpr unsigned int E0839648A6C003C4_TypeDefinitionIndex = 14934;

struct alignas(4) E0839648A6C003C4
{
	::System::Boolean E195662459BB85EA; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0839648A6C003C4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
