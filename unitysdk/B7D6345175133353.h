#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7D6345175133353_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9ADFE30)
#define B7D6345175133353__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADFFD0)

inline static constexpr unsigned int B7D6345175133353_TypeDefinitionIndex = 2366;

struct alignas(4) B7D6345175133353
{
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B7D6345175133353__CTOR_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7D6345175133353_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
