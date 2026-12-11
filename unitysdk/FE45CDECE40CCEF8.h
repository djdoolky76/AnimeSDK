#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE45CDECE40CCEF8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8653CD0)
#define FE45CDECE40CCEF8_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8653CB0)
#define FE45CDECE40CCEF8_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8653CC0)

inline static constexpr unsigned int FE45CDECE40CCEF8_TypeDefinitionIndex = 312;

struct alignas(8) FE45CDECE40CCEF8
{
	::UnityEngine::GameObject* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FE45CDECE40CCEF8_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::GameObject* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE45CDECE40CCEF8_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE45CDECE40CCEF8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
