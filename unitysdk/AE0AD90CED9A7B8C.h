#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE0AD90CED9A7B8C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9D06B0)

inline static constexpr unsigned int AE0AD90CED9A7B8C_TypeDefinitionIndex = 479;

struct alignas(4) AE0AD90CED9A7B8C
{
	::System::UInt32 A772B446D3E68EC5; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE0AD90CED9A7B8C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
