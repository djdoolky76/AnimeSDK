#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBA98A596EC7C6CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA88B810)

inline static constexpr unsigned int BBA98A596EC7C6CA_TypeDefinitionIndex = 3369;

struct alignas(4) BBA98A596EC7C6CA
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBA98A596EC7C6CA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
