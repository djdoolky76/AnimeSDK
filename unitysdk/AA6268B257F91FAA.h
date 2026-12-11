#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AA6268B257F91FAA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0784F0)
#define AA6268B257F91FAA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0784E0)

inline static constexpr unsigned int AA6268B257F91FAA_TypeDefinitionIndex = 2513;

struct alignas(4) AA6268B257F91FAA
{
	::miHoYo::HYG::GameplayTags::GameplayTag FE34B03AFA3EC4D6; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B3556C1D6831184A; // 0x18
	::System::Boolean F58445912F1DCA5E; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0, ::System::UInt64 F439D6852492D2D2, ::System::Boolean F5647B992B2C61FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + AA6268B257F91FAA__CTOR_OFFSET))(this, E27969A19E1584D0, F439D6852492D2D2, F5647B992B2C61FA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AA6268B257F91FAA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
