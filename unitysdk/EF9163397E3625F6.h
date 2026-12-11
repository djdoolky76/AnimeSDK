#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpHidePartSource.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF9163397E3625F6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB49BED0)

inline static constexpr unsigned int EF9163397E3625F6_TypeDefinitionIndex = 7557;

struct alignas(8) EF9163397E3625F6
{
	::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB; // 0x10
	::System::Boolean F5EF3B0674D117C8; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action* AD2A9027A41AD46C; // 0x18
	::System::Action* EA17FA5362E46491; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF9163397E3625F6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
