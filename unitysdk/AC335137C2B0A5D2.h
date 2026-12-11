#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC335137C2B0A5D2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4585E0)
#define AC335137C2B0A5D2__CTOR_OFFSET UNITYSDK_OFFSET(0xA4585C0)

inline static constexpr unsigned int AC335137C2B0A5D2_TypeDefinitionIndex = 24939;

struct alignas(4) AC335137C2B0A5D2
{
	::UnityEngine::Vector3 EB43923D60F530A4; // 0x10
	::System::Single F117D6EABE60D695; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F117D6EABE60D695)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + AC335137C2B0A5D2__CTOR_OFFSET))(this, EB43923D60F530A4, F117D6EABE60D695);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC335137C2B0A5D2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
