#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3E988ADA28AFB9C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1AC860)
#define B3E988ADA28AFB9C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD1AC850)
#define B3E988ADA28AFB9C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD1AC900)

inline static constexpr unsigned int B3E988ADA28AFB9C_TypeDefinitionIndex = 17529;

struct alignas(8) B3E988ADA28AFB9C
{
	::UnityEngine::GameObject* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B3E988ADA28AFB9C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3E988ADA28AFB9C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::GameObject* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3E988ADA28AFB9C_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
