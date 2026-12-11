#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE996F5E534CEB8B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCAF000)

inline static constexpr unsigned int BE996F5E534CEB8B_TypeDefinitionIndex = 15935;

struct alignas(4) BE996F5E534CEB8B
{
	::System::Boolean ACAEF600A19EBCBE; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE996F5E534CEB8B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
