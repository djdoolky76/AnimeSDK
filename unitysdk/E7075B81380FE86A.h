#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7075B81380FE86A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86CD410)
#define E7075B81380FE86A__CTOR_OFFSET UNITYSDK_OFFSET(0x86CD400)

inline static constexpr unsigned int E7075B81380FE86A_TypeDefinitionIndex = 1976;

struct alignas(8) E7075B81380FE86A
{
	::UnityEngine::GameObject* F3C3ABE8049245F1; // 0x10
	::System::Boolean B5DC3D4FBCAA86AD; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean B0E3D80AF1759C71)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + E7075B81380FE86A__CTOR_OFFSET))(this, BE688BEEBC74A929, B0E3D80AF1759C71);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7075B81380FE86A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
