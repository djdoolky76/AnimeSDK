#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/BuildingType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCC0D0A57BB7A0D1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5C9AD0)

inline static constexpr unsigned int FCC0D0A57BB7A0D1_TypeDefinitionIndex = 13368;

struct alignas(4) FCC0D0A57BB7A0D1
{
	::miHoYo::HYG::Entities::BuildingType F855CB9CDF670048; // 0x10
	::System::UInt32 A772B446D3E68EC5; // 0x14
	::System::UInt64 F22A32D352CEE68A; // 0x18
	::System::UInt64 EFE8A530E05DB928; // 0x20
	::miHoYo::HYG::Entities::Entity A729875DF9D84702; // 0x28

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCC0D0A57BB7A0D1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
