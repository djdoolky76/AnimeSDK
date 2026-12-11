#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A9E38C5EE19EF856_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB1FBE30)
#define A9E38C5EE19EF856_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB1FBFB0)
#define A9E38C5EE19EF856_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB1FBE20)

inline static constexpr unsigned int A9E38C5EE19EF856_TypeDefinitionIndex = 6687;

struct alignas(4) A9E38C5EE19EF856
{
	::UnityEngine::AI::NavMeshQueryFilter F3CF55BEF90CFF0E; // 0x10

	::UnityEngine::AI::NavMeshQueryFilter BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::AI::NavMeshQueryFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + A9E38C5EE19EF856_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A9E38C5EE19EF856_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::AI::NavMeshQueryFilter E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshQueryFilter))((::PBYTE)hIl2Cpp + A9E38C5EE19EF856_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
