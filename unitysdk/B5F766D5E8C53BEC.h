#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B5F766D5E8C53BEC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8971790)

inline static constexpr unsigned int B5F766D5E8C53BEC_TypeDefinitionIndex = 19928;

struct alignas(4) B5F766D5E8C53BEC
{
	::System::UInt32 FA16A60531B2FF62; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B5F766D5E8C53BEC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
