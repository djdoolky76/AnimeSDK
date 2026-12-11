#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E615C648F095214C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA70F490)
#define E615C648F095214C_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA70F640)
#define E615C648F095214C__CTOR_OFFSET UNITYSDK_OFFSET(0xA70F630)

inline static constexpr unsigned int E615C648F095214C_TypeDefinitionIndex = 25833;

struct alignas(4) E615C648F095214C
{
	::System::Single AFD5C6E23FE127FA; // 0x10

	::System::Void _ctor(::System::Single E593720934ACDA9A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E615C648F095214C__CTOR_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + E615C648F095214C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E615C648F095214C_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
