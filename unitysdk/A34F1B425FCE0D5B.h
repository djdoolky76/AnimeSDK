#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A34F1B425FCE0D5B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA695580)

inline static constexpr unsigned int A34F1B425FCE0D5B_TypeDefinitionIndex = 25589;

struct alignas(8) A34F1B425FCE0D5B
{
	::UnityEngine::GameObject* F7CE8684E335F02D; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A34F1B425FCE0D5B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
