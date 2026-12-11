#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F18677B90DE0DFFD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBDBF140)

inline static constexpr unsigned int F18677B90DE0DFFD_TypeDefinitionIndex = 10827;

struct alignas(4) F18677B90DE0DFFD
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F18677B90DE0DFFD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
