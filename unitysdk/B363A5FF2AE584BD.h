#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B363A5FF2AE584BD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA062E10)

inline static constexpr unsigned int B363A5FF2AE584BD_TypeDefinitionIndex = 2452;

struct alignas(4) B363A5FF2AE584BD
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B363A5FF2AE584BD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
