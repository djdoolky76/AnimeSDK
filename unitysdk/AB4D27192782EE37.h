#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/MDB_SupplyAnimType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB4D27192782EE37_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACA8A30)
#define AB4D27192782EE37__CTOR_OFFSET UNITYSDK_OFFSET(0xACA8BC0)

inline static constexpr unsigned int AB4D27192782EE37_TypeDefinitionIndex = 4809;

struct alignas(4) AB4D27192782EE37
{
	::UnityEngine::MDB_SupplyAnimType F001312809ED3B48; // 0x10

	::System::Void _ctor(::UnityEngine::MDB_SupplyAnimType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MDB_SupplyAnimType))((::PBYTE)hIl2Cpp + AB4D27192782EE37__CTOR_OFFSET))(this, F001312809ED3B48);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB4D27192782EE37_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
