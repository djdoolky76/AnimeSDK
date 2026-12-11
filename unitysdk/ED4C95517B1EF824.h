#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/PBDAnimState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED4C95517B1EF824_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8AC4880)
#define ED4C95517B1EF824__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC4870)

inline static constexpr unsigned int ED4C95517B1EF824_TypeDefinitionIndex = 20428;

struct alignas(4) ED4C95517B1EF824
{
	::miHoYo::HYG::Entities::PBDAnimState F866D84E493E8833; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity E79BB4D69698DAEA; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::PBDAnimState E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::Entity FEE59A65098D5CD1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PBDAnimState, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ED4C95517B1EF824__CTOR_OFFSET))(this, E4A1E691C4AF0F81, FEE59A65098D5CD1);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED4C95517B1EF824_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
