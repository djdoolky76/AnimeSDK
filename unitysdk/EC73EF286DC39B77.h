#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC73EF286DC39B77_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE3DA10)

inline static constexpr unsigned int EC73EF286DC39B77_TypeDefinitionIndex = 10900;

struct alignas(4) EC73EF286DC39B77
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC73EF286DC39B77_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
