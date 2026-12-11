#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A174BDC72FDFC44F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E727E0)

inline static constexpr unsigned int A174BDC72FDFC44F_TypeDefinitionIndex = 21592;

struct alignas(4) A174BDC72FDFC44F
{
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x10
	::System::Boolean E7524B86D28D8DAB; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A174BDC72FDFC44F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
