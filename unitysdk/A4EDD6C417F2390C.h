#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A4EDD6C417F2390C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4B4150)
#define A4EDD6C417F2390C__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B4120)

inline static constexpr unsigned int A4EDD6C417F2390C_TypeDefinitionIndex = 25072;

struct alignas(4) A4EDD6C417F2390C
{
	::UnityEngine::Vector3 F268C163BDE1576A; // 0x10
	::UnityEngine::Vector3 F3A2196ACCDDAF4F; // 0x1C
	::System::Single A1097EC37FF975E3; // 0x28
	::miHoYo::HYG::Entities::NewMoveCmdType B092A3007C19E408; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::System::Single BAA9B50426F95A57, ::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + A4EDD6C417F2390C__CTOR_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815, BAA9B50426F95A57, B4593EAE260067F6);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A4EDD6C417F2390C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
