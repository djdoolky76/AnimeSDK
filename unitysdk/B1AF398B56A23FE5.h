#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1AF398B56A23FE5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCD41180)

inline static constexpr unsigned int B1AF398B56A23FE5_TypeDefinitionIndex = 16143;

struct alignas(4) B1AF398B56A23FE5
{
	::System::Boolean B576E8EEDDA037F9; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1AF398B56A23FE5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
