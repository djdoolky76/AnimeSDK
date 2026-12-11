#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/EyeUVControlMode.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB090C047FFF81AF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC9CBFA0)

inline static constexpr unsigned int AB090C047FFF81AF_TypeDefinitionIndex = 15154;

struct alignas(8) AB090C047FFF81AF
{
	::System::Object* FF234AD3F764F6AB; // 0x10
	::UnityEngine::Vector2 EE88DB32BC34DDE1; // 0x18
	::UnityEngine::Vector2 ACB69288BFA009AD; // 0x20
	::miHoYo::HYG::Entities::EyeUVControlMode AD0883B4E44D676B; // 0x28
	::System::Single F211BF0DE0924152; // 0x2C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB090C047FFF81AF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
