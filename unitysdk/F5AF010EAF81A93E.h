#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5AF010EAF81A93E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C4F630)

inline static constexpr unsigned int F5AF010EAF81A93E_TypeDefinitionIndex = 22586;

struct alignas(8) F5AF010EAF81A93E
{
	::UnityEngine::GameObject* F3C3ABE8049245F1; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5AF010EAF81A93E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
