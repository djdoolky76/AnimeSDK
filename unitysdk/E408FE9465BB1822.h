#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E408FE9465BB1822_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8EC8420)
#define E408FE9465BB1822_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8EC85D0)
#define E408FE9465BB1822_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8EC85C0)
#define E408FE9465BB1822__CTOR_OFFSET UNITYSDK_OFFSET(0x8EC85B0)

inline static constexpr unsigned int E408FE9465BB1822_TypeDefinitionIndex = 21719;

struct alignas(4) E408FE9465BB1822
{
	::UnityEngine::Vector2 F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor(::UnityEngine::Vector2 B3833554704017BC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + E408FE9465BB1822__CTOR_OFFSET))(this, B3833554704017BC);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E408FE9465BB1822_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector2 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + E408FE9465BB1822_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + E408FE9465BB1822_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
