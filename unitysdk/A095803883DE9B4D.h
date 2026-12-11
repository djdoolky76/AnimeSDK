#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A095803883DE9B4D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8461E0)
#define A095803883DE9B4D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA846420)
#define A095803883DE9B4D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA8461D0)

inline static constexpr unsigned int A095803883DE9B4D_TypeDefinitionIndex = 3232;

struct alignas(8) A095803883DE9B4D
{
	::System::String* EEE319FC48EB4EDC; // 0x10
	::UnityEngine::GameObject* F3CF55BEF90CFF0E; // 0x18

	::UnityEngine::GameObject* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + A095803883DE9B4D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A095803883DE9B4D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A095803883DE9B4D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
