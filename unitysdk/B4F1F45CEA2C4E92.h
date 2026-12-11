#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4F1F45CEA2C4E92_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB90F8E0)

inline static constexpr unsigned int B4F1F45CEA2C4E92_TypeDefinitionIndex = 9457;

struct alignas(4) B4F1F45CEA2C4E92
{
	::System::Boolean E441ECABAB38938C; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4F1F45CEA2C4E92_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
