#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A37CACF9A48D2B25_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAFCF2F0)
#define A37CACF9A48D2B25__CTOR_OFFSET UNITYSDK_OFFSET(0xAFCF2E0)

inline static constexpr unsigned int A37CACF9A48D2B25_TypeDefinitionIndex = 5785;

struct alignas(4) A37CACF9A48D2B25
{
	::System::UInt64 F603FECAFEA27C86; // 0x10

	::System::Void _ctor(::System::UInt64 A20FAB2703AE81CA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A37CACF9A48D2B25__CTOR_OFFSET))(this, A20FAB2703AE81CA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A37CACF9A48D2B25_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
