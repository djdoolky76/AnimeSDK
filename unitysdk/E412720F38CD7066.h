#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E412720F38CD7066_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8EBC930)
#define E412720F38CD7066__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBCAB0)

inline static constexpr unsigned int E412720F38CD7066_TypeDefinitionIndex = 21712;

struct alignas(4) E412720F38CD7066
{
	::System::Single EE9AFEAB3ED6AA2D; // 0x10

	::System::Void _ctor(::System::Single BCC6CCE35D312568)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E412720F38CD7066__CTOR_OFFSET))(this, BCC6CCE35D312568);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E412720F38CD7066_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
