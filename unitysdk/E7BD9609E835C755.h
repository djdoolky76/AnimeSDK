#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7BD9609E835C755_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA7D1A0)

inline static constexpr unsigned int E7BD9609E835C755_TypeDefinitionIndex = 9748;

struct alignas(4) E7BD9609E835C755
{
	::System::Int32 BA663D6955C537D8; // 0x10
	::System::Boolean BE442604CC05D131; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7BD9609E835C755_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
