#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A05FF70CBB2CAF05_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA30E20)

inline static constexpr unsigned int A05FF70CBB2CAF05_TypeDefinitionIndex = 3796;

struct alignas(4) A05FF70CBB2CAF05
{
	::System::Boolean AC5337FC48CE6AD1; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A05FF70CBB2CAF05_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
