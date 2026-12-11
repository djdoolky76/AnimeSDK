#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD0149A693200677_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA71BD0)
#define BD0149A693200677__CTOR_OFFSET UNITYSDK_OFFSET(0xAA71D80)

inline static constexpr unsigned int BD0149A693200677_TypeDefinitionIndex = 3923;

struct alignas(4) BD0149A693200677
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::System::Boolean E6B76E4E056B1DF3; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F67907ACECA06D4E, ::System::Boolean AF1D9C22364A1652)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + BD0149A693200677__CTOR_OFFSET))(this, F67907ACECA06D4E, AF1D9C22364A1652);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD0149A693200677_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
