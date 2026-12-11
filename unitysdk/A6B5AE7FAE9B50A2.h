#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A6B5AE7FAE9B50A2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA70C400)
#define A6B5AE7FAE9B50A2__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C5D0)

inline static constexpr unsigned int A6B5AE7FAE9B50A2_TypeDefinitionIndex = 25825;

struct alignas(4) A6B5AE7FAE9B50A2
{
	::miHoYo::HYG::GameplayTags::GameplayTag F5B71A1392E210F8; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A6B5AE7FAE9B50A2__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A6B5AE7FAE9B50A2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
