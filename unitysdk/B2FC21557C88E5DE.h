#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B2FC21557C88E5DE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E309A0)
#define B2FC21557C88E5DE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E30B40)

inline static constexpr unsigned int B2FC21557C88E5DE_TypeDefinitionIndex = 21493;

struct alignas(4) B2FC21557C88E5DE
{
	::UnityEngine::Vector3 BB4F46D6D6BD38DF; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 BB4F46D6D6BD38DF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B2FC21557C88E5DE__CTOR_OFFSET))(this, BB4F46D6D6BD38DF);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B2FC21557C88E5DE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
