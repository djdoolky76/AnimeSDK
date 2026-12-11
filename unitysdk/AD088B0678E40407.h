#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD088B0678E40407_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D3B440)

inline static constexpr unsigned int AD088B0678E40407_TypeDefinitionIndex = 22863;

struct alignas(4) AD088B0678E40407
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10
	::System::Single BDCDB88773321A98; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD088B0678E40407_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
