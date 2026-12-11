#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarHandSocket.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA73188C585692F8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86ABB40)

inline static constexpr unsigned int EA73188C585692F8_TypeDefinitionIndex = 1905;

struct alignas(4) EA73188C585692F8
{
	::miHoYo::HYG::Entities::AvatarHandSocket F54B5989E7D675CF; // 0x10
	::miHoYo::HYG::Entities::AvatarHandSocket BC21A8931029323A; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA73188C585692F8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
