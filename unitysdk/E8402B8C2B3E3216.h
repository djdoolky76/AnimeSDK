#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8402B8C2B3E3216_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA68CEB0)
#define E8402B8C2B3E3216__CTOR_OFFSET UNITYSDK_OFFSET(0xA68CEA0)

inline static constexpr unsigned int E8402B8C2B3E3216_TypeDefinitionIndex = 25564;

struct alignas(4) E8402B8C2B3E3216
{
	::miHoYo::HYG::PauseReason A53C58518C570935; // 0x10

	::System::Void _ctor(::miHoYo::HYG::PauseReason A53C58518C570935)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PauseReason))((::PBYTE)hIl2Cpp + E8402B8C2B3E3216__CTOR_OFFSET))(this, A53C58518C570935);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8402B8C2B3E3216_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
