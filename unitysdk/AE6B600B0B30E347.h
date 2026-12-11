#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AE6B600B0B30E347_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5A8380)

inline static constexpr unsigned int AE6B600B0B30E347_TypeDefinitionIndex = 2675;

struct alignas(4) AE6B600B0B30E347
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AE6B600B0B30E347_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
