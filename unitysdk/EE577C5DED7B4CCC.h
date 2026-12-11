#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Renderer; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EE577C5DED7B4CCC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF2A6C0)

inline static constexpr unsigned int EE577C5DED7B4CCC_TypeDefinitionIndex = 752;

struct alignas(8) EE577C5DED7B4CCC
{
	::UnityEngine::Renderer* BD96C80E1EB96373; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EE577C5DED7B4CCC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
