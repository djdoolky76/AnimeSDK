#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ECDDE6393D629D82_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC962610)
#define ECDDE6393D629D82__CTOR_OFFSET UNITYSDK_OFFSET(0xC9627F0)

inline static constexpr unsigned int ECDDE6393D629D82_TypeDefinitionIndex = 14994;

struct alignas(8) ECDDE6393D629D82
{
	::UnityEngine::GameObject* ACD87A545B888497; // 0x10
	::System::Boolean B59CCA30CCD76476; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* ACD87A545B888497, ::System::Boolean B59CCA30CCD76476)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + ECDDE6393D629D82__CTOR_OFFSET))(this, ACD87A545B888497, B59CCA30CCD76476);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ECDDE6393D629D82_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
