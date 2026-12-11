#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A666EA543E3D70EA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3A38E0)
#define A666EA543E3D70EA__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A3A70)

inline static constexpr unsigned int A666EA543E3D70EA_TypeDefinitionIndex = 7332;

struct alignas(4) A666EA543E3D70EA
{
	::miHoYo::HYG::GameplayTags::GameplayTag F5B71A1392E210F8; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A666EA543E3D70EA__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A666EA543E3D70EA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
