#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LightChannelMask.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AA206934A2C8D410_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC0F220)

inline static constexpr unsigned int AA206934A2C8D410_TypeDefinitionIndex = 15705;

struct alignas(4) AA206934A2C8D410
{
	::UnityEngine::LightChannelMask FA69CB9DC0515936; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AA206934A2C8D410_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
