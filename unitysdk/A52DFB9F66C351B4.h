#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A52DFB9F66C351B4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA29D910)

inline static constexpr unsigned int A52DFB9F66C351B4_TypeDefinitionIndex = 24401;

struct alignas(4) A52DFB9F66C351B4
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A52DFB9F66C351B4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
