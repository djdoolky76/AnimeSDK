#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B241700437780609_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA3AC970)
#define B241700437780609__CTOR_OFFSET UNITYSDK_OFFSET(0xA3ACB50)

inline static constexpr unsigned int B241700437780609_TypeDefinitionIndex = 24742;

struct alignas(8) B241700437780609
{
	::UnityEngine::GameObject* ACD87A545B888497; // 0x10
	::System::Boolean B59CCA30CCD76476; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* ACD87A545B888497, ::System::Boolean B59CCA30CCD76476)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + B241700437780609__CTOR_OFFSET))(this, ACD87A545B888497, B59CCA30CCD76476);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B241700437780609_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
