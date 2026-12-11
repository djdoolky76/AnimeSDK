#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A2F28CE497D31A9C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4F7B10)
#define A2F28CE497D31A9C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4F7D70)
#define A2F28CE497D31A9C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4F7D60)

inline static constexpr unsigned int A2F28CE497D31A9C_TypeDefinitionIndex = 18901;

struct alignas(8) A2F28CE497D31A9C
{
	::System::Type* F18CCB39F719DBF3; // 0x10
	::System::Object* AF861BD530DB4C30; // 0x18
	::UnityEngine::GameObject* F3CF55BEF90CFF0E; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A2F28CE497D31A9C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::GameObject* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2F28CE497D31A9C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A2F28CE497D31A9C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
