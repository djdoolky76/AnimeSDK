#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Animator; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB80748A45A05AA3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB615C80)
#define AB80748A45A05AA3_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB615E70)
#define AB80748A45A05AA3_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB615E60)

inline static constexpr unsigned int AB80748A45A05AA3_TypeDefinitionIndex = 8217;

struct alignas(8) AB80748A45A05AA3
{
	::UnityEngine::Animator* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB80748A45A05AA3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Animator* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB80748A45A05AA3_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Animator* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + AB80748A45A05AA3_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
