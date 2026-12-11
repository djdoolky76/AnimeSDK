#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A122F2AD1EDD603D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA791CE0)
#define A122F2AD1EDD603D_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xA791CC0)
#define A122F2AD1EDD603D_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xA791CD0)
#define A122F2AD1EDD603D__CTOR_OFFSET UNITYSDK_OFFSET(0xA768C70)

inline static constexpr unsigned int A122F2AD1EDD603D_TypeDefinitionIndex = 2981;

struct alignas(4) A122F2AD1EDD603D
{
	::UnityEngine::Vector3 A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A122F2AD1EDD603D__CTOR_OFFSET))(this, BE6B880A8A179B1B);
	}

	::UnityEngine::Vector3 BAEB6F642CC908CA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A122F2AD1EDD603D_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Void F60EA8B4BF4F2055(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A122F2AD1EDD603D_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A122F2AD1EDD603D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
