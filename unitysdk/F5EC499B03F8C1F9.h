#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5EC499B03F8C1F9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAFFF5A0)
#define F5EC499B03F8C1F9_B17F7AB3CB0331DB_OFFSET UNITYSDK_OFFSET(0xAFFF740)
#define F5EC499B03F8C1F9_EC0A9B149591DEA8_OFFSET UNITYSDK_OFFSET(0xAFFF590)
#define F5EC499B03F8C1F9__CTOR_OFFSET UNITYSDK_OFFSET(0xAFFF730)

inline static constexpr unsigned int F5EC499B03F8C1F9_TypeDefinitionIndex = 5849;

struct alignas(4) F5EC499B03F8C1F9
{
	::UnityEngine::Vector2Int FAF72DC35E54C0EC; // 0x10

	::System::Void _ctor(::UnityEngine::Vector2Int A1F435E7B8D52077)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F5EC499B03F8C1F9__CTOR_OFFSET))(this, A1F435E7B8D52077);
	}

	::System::Void EC0A9B149591DEA8(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F5EC499B03F8C1F9_EC0A9B149591DEA8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5EC499B03F8C1F9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector2Int B17F7AB3CB0331DB()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EC499B03F8C1F9_B17F7AB3CB0331DB_OFFSET))(this);
	}
};
