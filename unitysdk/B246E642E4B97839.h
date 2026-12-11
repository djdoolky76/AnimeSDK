#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B246E642E4B97839_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB16BA10)

inline static constexpr unsigned int B246E642E4B97839_TypeDefinitionIndex = 6523;

struct alignas(4) B246E642E4B97839
{
	::System::Single A79DAA1FBB194396; // 0x10
	::System::Single AFDC899ED794DC57; // 0x14
	::System::Single F211BF0DE0924152; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B246E642E4B97839_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
