#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F88F92CD3B4DB07A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA65EEA0)
#define F88F92CD3B4DB07A_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA65F040)

inline static constexpr unsigned int F88F92CD3B4DB07A_TypeDefinitionIndex = 25489;

struct alignas(4) F88F92CD3B4DB07A
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F88F92CD3B4DB07A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F88F92CD3B4DB07A_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
