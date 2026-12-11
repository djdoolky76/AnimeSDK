#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA2E7D07D515E397_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA538E20)
#define FA2E7D07D515E397_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA538F90)

inline static constexpr unsigned int FA2E7D07D515E397_TypeDefinitionIndex = 25240;

struct alignas(4) FA2E7D07D515E397
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + FA2E7D07D515E397_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA2E7D07D515E397_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
