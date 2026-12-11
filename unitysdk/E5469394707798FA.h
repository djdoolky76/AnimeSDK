#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5469394707798FA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBEA1FC0)

inline static constexpr unsigned int E5469394707798FA_TypeDefinitionIndex = 11030;

struct alignas(4) E5469394707798FA
{
	::System::UInt64 FF234AD3F764F6AB; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5469394707798FA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
