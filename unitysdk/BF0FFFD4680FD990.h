#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B6A626AA5F9DED02.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF0FFFD4680FD990_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE2BFF0)
#define BF0FFFD4680FD990_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xBE2BF40)

inline static constexpr unsigned int BF0FFFD4680FD990_TypeDefinitionIndex = 10881;

struct alignas(4) BF0FFFD4680FD990
{
	::B6A626AA5F9DED02 A0246B927A811A5B; // 0x10

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF0FFFD4680FD990_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::UInt64& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::UInt64&))((::PBYTE)hIl2Cpp + BF0FFFD4680FD990_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
