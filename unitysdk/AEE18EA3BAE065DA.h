#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEE18EA3BAE065DA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAEF0990)

inline static constexpr unsigned int AEE18EA3BAE065DA_TypeDefinitionIndex = 643;

struct alignas(8) AEE18EA3BAE065DA
{
	::UnityEngine::Shader* F6CD076F48C9FDE8; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEE18EA3BAE065DA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
