#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F8BEB38F5FB6CF2F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x875B0F0)

inline static constexpr unsigned int F8BEB38F5FB6CF2F_TypeDefinitionIndex = 19199;

struct alignas(8) F8BEB38F5FB6CF2F
{
	::System::Object* FF234AD3F764F6AB; // 0x10
	::System::Single F211BF0DE0924152; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F8BEB38F5FB6CF2F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
