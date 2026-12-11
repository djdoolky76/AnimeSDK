#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1112691DE965390_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3F8BE0)

inline static constexpr unsigned int E1112691DE965390_TypeDefinitionIndex = 7472;

struct alignas(4) E1112691DE965390
{
	::UnityEngine::HumanBodyBones B96FA2BE60FCCA76; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1112691DE965390_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
