#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BC6D7E1462E66228.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FDB447C91CFED3DD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF0B2E0)

inline static constexpr unsigned int FDB447C91CFED3DD_TypeDefinitionIndex = 16777;

struct alignas(4) FDB447C91CFED3DD
{
	::BC6D7E1462E66228 E09BEE6818BAB2EC; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FDB447C91CFED3DD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
