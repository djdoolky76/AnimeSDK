#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A984E192A11C6DB2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C83540)

inline static constexpr unsigned int A984E192A11C6DB2_TypeDefinitionIndex = 20819;

struct alignas(4) A984E192A11C6DB2
{
	::System::UInt32 E20BEFE9F992C45F; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A984E192A11C6DB2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
