#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaPhase.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FAF36ECE39B68AE4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E26E90)
#define FAF36ECE39B68AE4__CTOR_OFFSET UNITYSDK_OFFSET(0x8E26F30)

inline static constexpr unsigned int FAF36ECE39B68AE4_TypeDefinitionIndex = 21454;

struct alignas(4) FAF36ECE39B68AE4
{
	::Proto::ESecretSantaPhase A141A71F2C4423C9; // 0x10

	::System::Void _ctor(::Proto::ESecretSantaPhase A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaPhase))((::PBYTE)hIl2Cpp + FAF36ECE39B68AE4__CTOR_OFFSET))(this, A141A71F2C4423C9);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FAF36ECE39B68AE4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
