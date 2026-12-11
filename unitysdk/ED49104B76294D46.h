#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED49104B76294D46_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB560B0)
#define ED49104B76294D46_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xCB56250)

inline static constexpr unsigned int ED49104B76294D46_TypeDefinitionIndex = 15479;

struct alignas(8) ED49104B76294D46
{
	::miHoYo::HYG::PositionInfo* F99FEC0EB92101FE; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED49104B76294D46_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED49104B76294D46_A988DC1728805187_OFFSET))(this);
	}
};
