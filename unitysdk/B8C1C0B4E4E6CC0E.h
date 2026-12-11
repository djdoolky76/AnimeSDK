#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B8C1C0B4E4E6CC0E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2DB490)
#define B8C1C0B4E4E6CC0E_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB2DB3E0)

inline static constexpr unsigned int B8C1C0B4E4E6CC0E_TypeDefinitionIndex = 7024;

struct alignas(4) B8C1C0B4E4E6CC0E
{
	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B8C1C0B4E4E6CC0E_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + B8C1C0B4E4E6CC0E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
