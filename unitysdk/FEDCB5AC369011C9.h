#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FEDCB5AC369011C9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E35DD0)
#define FEDCB5AC369011C9__CTOR_OFFSET UNITYSDK_OFFSET(0x9E35E70)

inline static constexpr unsigned int FEDCB5AC369011C9_TypeDefinitionIndex = 23125;

struct alignas(4) FEDCB5AC369011C9
{
	::miHoYo::HYG::Entities::Entity E85323CF2D84D60D; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E85323CF2D84D60D, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FEDCB5AC369011C9__CTOR_OFFSET))(this, E85323CF2D84D60D, AF861BD530DB4C30);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FEDCB5AC369011C9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
