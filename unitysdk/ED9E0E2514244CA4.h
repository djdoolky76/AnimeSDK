#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED9E0E2514244CA4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA195860)

inline static constexpr unsigned int ED9E0E2514244CA4_TypeDefinitionIndex = 24033;

struct alignas(4) ED9E0E2514244CA4
{
	::System::UInt64 FACD45542242DFC4; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED9E0E2514244CA4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
