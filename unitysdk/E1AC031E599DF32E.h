#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1AC031E599DF32E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF2C450)
#define E1AC031E599DF32E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBF2C430)
#define E1AC031E599DF32E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBF2C440)

inline static constexpr unsigned int E1AC031E599DF32E_TypeDefinitionIndex = 11151;

struct alignas(8) E1AC031E599DF32E
{
	::UnityEngine::GameObject* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E1AC031E599DF32E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::GameObject* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + E1AC031E599DF32E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1AC031E599DF32E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
