#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF62D700A3AAFF0A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA9053B0)

inline static constexpr unsigned int EF62D700A3AAFF0A_TypeDefinitionIndex = 3571;

struct alignas(4) EF62D700A3AAFF0A
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF62D700A3AAFF0A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
