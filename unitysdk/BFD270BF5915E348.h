#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFD270BF5915E348_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC869A60)

inline static constexpr unsigned int BFD270BF5915E348_TypeDefinitionIndex = 14554;

struct alignas(4) BFD270BF5915E348
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFD270BF5915E348_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
