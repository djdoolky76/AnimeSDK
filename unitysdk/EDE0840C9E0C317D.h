#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDE0840C9E0C317D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE49CF0)
#define EDE0840C9E0C317D__CTOR_OFFSET UNITYSDK_OFFSET(0xAE49CE0)

inline static constexpr unsigned int EDE0840C9E0C317D_TypeDefinitionIndex = 5433;

struct alignas(4) EDE0840C9E0C317D
{
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x10
	::System::Boolean EC5D9CBA1C19E637; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::System::Boolean EC5D9CBA1C19E637)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + EDE0840C9E0C317D__CTOR_OFFSET))(this, F59F0E2EF38A0F99, EC5D9CBA1C19E637);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDE0840C9E0C317D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
