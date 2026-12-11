#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A116A6FCC24F921A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC43F540)

inline static constexpr unsigned int A116A6FCC24F921A_TypeDefinitionIndex = 12936;

struct alignas(8) A116A6FCC24F921A
{
	::UnityEngine::Transform* EBD02A871A317314; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A116A6FCC24F921A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
