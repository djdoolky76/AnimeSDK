#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9C49058F3683BF8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3BC770)
#define B9C49058F3683BF8__CTOR_OFFSET UNITYSDK_OFFSET(0xB3BC750)

inline static constexpr unsigned int B9C49058F3683BF8_TypeDefinitionIndex = 7391;

struct alignas(4) B9C49058F3683BF8
{
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10
	::UnityEngine::Vector3 B2FCE2F5AE4B192B; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B9C49058F3683BF8__CTOR_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9C49058F3683BF8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
