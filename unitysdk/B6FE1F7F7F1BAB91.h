#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B6FE1F7F7F1BAB91_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2D3C30)

inline static constexpr unsigned int B6FE1F7F7F1BAB91_TypeDefinitionIndex = 17941;

struct alignas(4) B6FE1F7F7F1BAB91
{
	::System::Boolean E90BBC5C45CD05FA; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B6FE1F7F7F1BAB91_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
