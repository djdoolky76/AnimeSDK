#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEC5B768B77CD097_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC24AB00)

inline static constexpr unsigned int AEC5B768B77CD097_TypeDefinitionIndex = 12053;

struct alignas(8) AEC5B768B77CD097
{
	::UnityEngine::Transform* B663DF66B46AC345; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEC5B768B77CD097_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
