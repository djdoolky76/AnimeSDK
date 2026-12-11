#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1654489AA67E235_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB53A560)

inline static constexpr unsigned int B1654489AA67E235_TypeDefinitionIndex = 7826;

struct alignas(4) B1654489AA67E235
{
	::System::Int32 BA663D6955C537D8; // 0x10
	::System::Int32 B6CC6C1EC0A65CC9; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1654489AA67E235_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
