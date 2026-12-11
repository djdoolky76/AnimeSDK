#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4F8CE0AE8E359D6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB546AF0)

inline static constexpr unsigned int A4F8CE0AE8E359D6_TypeDefinitionIndex = 7857;

struct alignas(8) A4F8CE0AE8E359D6
{
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Bounds>* BEEEBD59F2A4C393; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4F8CE0AE8E359D6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
