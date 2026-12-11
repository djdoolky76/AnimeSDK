#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E965340BA6D05689_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA55A10)
#define E965340BA6D05689__CTOR_OFFSET UNITYSDK_OFFSET(0xAA55A00)

inline static constexpr unsigned int E965340BA6D05689_TypeDefinitionIndex = 3858;

struct alignas(4) E965340BA6D05689
{
	::UnityEngine::Vector2 EC12E2CAB40B9172; // 0x10
	::System::Boolean BC80D1C87BA3CFFA; // 0x18
	::System::Boolean F0BE06E954A39031; // 0x19

	::System::Void _ctor(::UnityEngine::Vector2 EC12E2CAB40B9172, ::System::Boolean BC80D1C87BA3CFFA, ::System::Boolean F0BE06E954A39031)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E965340BA6D05689__CTOR_OFFSET))(this, EC12E2CAB40B9172, BC80D1C87BA3CFFA, F0BE06E954A39031);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E965340BA6D05689_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
