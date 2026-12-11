#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACFEFD951CD81626_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9AA7A80)
#define ACFEFD951CD81626_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9AA7A70)
#define ACFEFD951CD81626_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9AA7C30)

inline static constexpr unsigned int ACFEFD951CD81626_TypeDefinitionIndex = 2251;

struct alignas(4) ACFEFD951CD81626
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + ACFEFD951CD81626_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACFEFD951CD81626_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + ACFEFD951CD81626_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
