#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E303A1027E8BE895_EntitySmoothShakeType.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3979CAD1564F66B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF90240)

inline static constexpr unsigned int E3979CAD1564F66B_TypeDefinitionIndex = 11263;

struct alignas(4) E3979CAD1564F66B
{
	::E303A1027E8BE895_EntitySmoothShakeType F64E8ADC51B17558; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3979CAD1564F66B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
