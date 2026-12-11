#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4E471E52AD81F3C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF133F0)
#define E4E471E52AD81F3C__CTOR_OFFSET UNITYSDK_OFFSET(0xAF133E0)

inline static constexpr unsigned int E4E471E52AD81F3C_TypeDefinitionIndex = 709;

struct alignas(4) E4E471E52AD81F3C
{
	::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity F48919B7B5C7AE62)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E4E471E52AD81F3C__CTOR_OFFSET))(this, F48919B7B5C7AE62);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4E471E52AD81F3C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
