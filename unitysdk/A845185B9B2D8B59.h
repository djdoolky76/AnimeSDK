#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityReadyProcessingFlags.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A845185B9B2D8B59_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB83D7B0)

inline static constexpr unsigned int A845185B9B2D8B59_TypeDefinitionIndex = 9077;

struct alignas(4) A845185B9B2D8B59
{
	::System::Boolean A22745965382A559; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::EntityReadyProcessingFlags A7D557BFE69CBB13; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A845185B9B2D8B59_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
