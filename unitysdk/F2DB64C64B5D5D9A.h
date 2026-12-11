#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F2DB64C64B5D5D9A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8850750)
#define F2DB64C64B5D5D9A__CTOR_OFFSET UNITYSDK_OFFSET(0x88508F0)

inline static constexpr unsigned int F2DB64C64B5D5D9A_TypeDefinitionIndex = 19377;

struct alignas(4) F2DB64C64B5D5D9A
{
	::UnityEngine::Vector3 B0529A9733BFF886; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 B0529A9733BFF886)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F2DB64C64B5D5D9A__CTOR_OFFSET))(this, B0529A9733BFF886);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F2DB64C64B5D5D9A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
