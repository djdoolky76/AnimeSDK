#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F737E2FF8973E760_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA275320)
#define F737E2FF8973E760_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xA275490)
#define F737E2FF8973E760_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xA2754A0)
#define F737E2FF8973E760__CTOR_OFFSET UNITYSDK_OFFSET(0xA2754B0)

inline static constexpr unsigned int F737E2FF8973E760_TypeDefinitionIndex = 24335;

struct alignas(4) F737E2FF8973E760
{
	::UnityEngine::Vector3 A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F737E2FF8973E760__CTOR_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F737E2FF8973E760_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 BAEB6F642CC908CA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F737E2FF8973E760_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Void F60EA8B4BF4F2055(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F737E2FF8973E760_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}
};
