#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcDisappearReason.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA571078E056EC96_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA452360)

inline static constexpr unsigned int BA571078E056EC96_TypeDefinitionIndex = 24913;

struct alignas(4) BA571078E056EC96
{
	::System::Boolean BC0E69A8A9A858AF; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::NpcDisappearReason ABF0A19B81CAB3C5; // 0x14
	::System::Boolean F0671292525957AD; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA571078E056EC96_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
