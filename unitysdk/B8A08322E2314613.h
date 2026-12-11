#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8A08322E2314613_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1ADB30)
#define B8A08322E2314613__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ADB10)

inline static constexpr unsigned int B8A08322E2314613_TypeDefinitionIndex = 17532;

struct alignas(4) B8A08322E2314613
{
	::UnityEngine::Vector3 B317EBBE7F1D679C; // 0x10
	::UnityEngine::Vector3 A36C03465ED4F42A; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 A36C03465ED4F42A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B8A08322E2314613__CTOR_OFFSET))(this, B317EBBE7F1D679C, A36C03465ED4F42A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8A08322E2314613_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
