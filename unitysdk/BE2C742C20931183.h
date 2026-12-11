#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE2C742C20931183_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB4EAC0)

inline static constexpr unsigned int BE2C742C20931183_TypeDefinitionIndex = 4245;

struct alignas(4) BE2C742C20931183
{
	::UnityEngine::Color E82EDB15B6C516A7; // 0x10
	::UnityEngine::Vector2 BE6B880A8A179B1B; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE2C742C20931183_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
