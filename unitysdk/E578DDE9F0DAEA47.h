#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E578DDE9F0DAEA47_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE2A650)

inline static constexpr unsigned int E578DDE9F0DAEA47_TypeDefinitionIndex = 5364;

struct alignas(4) E578DDE9F0DAEA47
{
	::System::Boolean E63260644BCBFC3F; // 0x10
	::System::Boolean AA44A7E8DD7AF648; // 0x11

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E578DDE9F0DAEA47_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
