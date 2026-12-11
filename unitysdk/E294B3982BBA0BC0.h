#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LimitInputReason.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E294B3982BBA0BC0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3A8530)

inline static constexpr unsigned int E294B3982BBA0BC0_TypeDefinitionIndex = 12609;

struct alignas(4) E294B3982BBA0BC0
{
	::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6; // 0x10
	::miHoYo::HYG::Entities::LimitInputReason ABF0A19B81CAB3C5; // 0x14
	::System::Boolean BDA77BAD0B249476; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E294B3982BBA0BC0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
