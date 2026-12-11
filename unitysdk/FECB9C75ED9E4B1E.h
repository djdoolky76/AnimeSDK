#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FECB9C75ED9E4B1E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5E5F70)
#define FECB9C75ED9E4B1E__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E60E0)

inline static constexpr unsigned int FECB9C75ED9E4B1E_TypeDefinitionIndex = 13426;

struct alignas(4) FECB9C75ED9E4B1E
{
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FECB9C75ED9E4B1E__CTOR_OFFSET))(this, F59F0E2EF38A0F99);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FECB9C75ED9E4B1E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
