#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFCE7C119B1D6AF5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB61A9A0)
#define BFCE7C119B1D6AF5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB61B0B0)
#define BFCE7C119B1D6AF5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB61B0C0)
#define BFCE7C119B1D6AF5_FBCFE70C53CA1E31_OFFSET UNITYSDK_OFFSET(0xB61AE50)

inline static constexpr unsigned int BFCE7C119B1D6AF5_TypeDefinitionIndex = 8222;

struct alignas(8) BFCE7C119B1D6AF5
{
	::System::String* EED4413BFEE1EAE9; // 0x10
	::UnityEngine::Transform* F3CF55BEF90CFF0E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFCE7C119B1D6AF5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BFCE7C119B1D6AF5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Transform* FBCFE70C53CA1E31(::miHoYo::HYG::Entities::Entity AF850833807FCE60)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BFCE7C119B1D6AF5_FBCFE70C53CA1E31_OFFSET))(this, AF850833807FCE60);
	}

	::UnityEngine::Transform* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCE7C119B1D6AF5_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
