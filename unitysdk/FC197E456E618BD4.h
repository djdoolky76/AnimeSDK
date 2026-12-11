#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC197E456E618BD4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC13D020)
#define FC197E456E618BD4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC13D000)
#define FC197E456E618BD4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC13D010)

inline static constexpr unsigned int FC197E456E618BD4_TypeDefinitionIndex = 11699;

struct alignas(4) FC197E456E618BD4
{
	::UnityEngine::Vector2Int F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + FC197E456E618BD4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2Int BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + FC197E456E618BD4_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC197E456E618BD4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
