#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E179ADC67EF56216_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0A1200)
#define E179ADC67EF56216__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A11F0)

inline static constexpr unsigned int E179ADC67EF56216_TypeDefinitionIndex = 6127;

struct alignas(4) E179ADC67EF56216
{
	::System::UInt32 A8CE2D483FAC09FF; // 0x10
	::System::Boolean A3D6638F1079ED64; // 0x14

	::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::Boolean A3D6638F1079ED64)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E179ADC67EF56216__CTOR_OFFSET))(this, F91819856C862CCF, A3D6638F1079ED64);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E179ADC67EF56216_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
