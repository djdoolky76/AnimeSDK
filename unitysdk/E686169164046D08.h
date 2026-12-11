#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A422938D5285F38C.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E686169164046D08_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x856DCA0)
#define E686169164046D08_BAEFE181EA63C334_OFFSET UNITYSDK_OFFSET(0x856DC80)
#define E686169164046D08_F226C5E04E33BDDE_OFFSET UNITYSDK_OFFSET(0x856DE20)
#define E686169164046D08__CTOR_1_OFFSET UNITYSDK_OFFSET(0x856DE40)
#define E686169164046D08__CTOR_OFFSET UNITYSDK_OFFSET(0x856DE30)

inline static constexpr unsigned int E686169164046D08_TypeDefinitionIndex = 26;

struct alignas(4) E686169164046D08
{
	::A422938D5285F38C F81EB7ABAD8A080D; // 0x10

	::System::Void _ctor(::A422938D5285F38C A1EA4D8F84478ED1)
	{
		return ((::System::Void(*)(::PVOID, ::A422938D5285F38C))((::PBYTE)hIl2Cpp + E686169164046D08__CTOR_OFFSET))(this, A1EA4D8F84478ED1);
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 A0420C9DA54471A0, ::UnityEngine::Vector3 E7B1C6D6607A3BFD, ::UnityEngine::Vector3 EF56B0F76AF7E2EC, ::UnityEngine::Vector3 F34C30C76F1307D3, ::System::Boolean A0BAC918BF75B2E2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + E686169164046D08__CTOR_1_OFFSET))(this, B4593EAE260067F6, A0420C9DA54471A0, E7B1C6D6607A3BFD, EF56B0F76AF7E2EC, F34C30C76F1307D3, A0BAC918BF75B2E2);
	}

	::A422938D5285F38C BAEFE181EA63C334()
	{
		return ((::A422938D5285F38C(*)(::PVOID))((::PBYTE)hIl2Cpp + E686169164046D08_BAEFE181EA63C334_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E686169164046D08_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F226C5E04E33BDDE(::A422938D5285F38C E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::A422938D5285F38C))((::PBYTE)hIl2Cpp + E686169164046D08_F226C5E04E33BDDE_OFFSET))(this, E195662459BB85EA);
	}
};
