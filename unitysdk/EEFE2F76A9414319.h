#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EEFE2F76A9414319_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8657740)
#define EEFE2F76A9414319__CTOR_OFFSET UNITYSDK_OFFSET(0x86578B0)

inline static constexpr unsigned int EEFE2F76A9414319_TypeDefinitionIndex = 324;

struct alignas(4) EEFE2F76A9414319
{
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EEFE2F76A9414319__CTOR_OFFSET))(this, F59F0E2EF38A0F99);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EEFE2F76A9414319_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
