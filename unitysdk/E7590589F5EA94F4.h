#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7590589F5EA94F4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBA8230)
#define E7590589F5EA94F4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBBA8220)
#define E7590589F5EA94F4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBBA83B0)

inline static constexpr unsigned int E7590589F5EA94F4_TypeDefinitionIndex = 10181;

struct alignas(4) E7590589F5EA94F4
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + E7590589F5EA94F4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7590589F5EA94F4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + E7590589F5EA94F4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
