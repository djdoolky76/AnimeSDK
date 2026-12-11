#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FA95BFD1ADE40CA5.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A33AB4AFE1D676D2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCDAC050)

inline static constexpr unsigned int A33AB4AFE1D676D2_TypeDefinitionIndex = 16253;

struct alignas(4) A33AB4AFE1D676D2
{
	::FA95BFD1ADE40CA5 B1FD00859FB64FDF; // 0x10
	::System::Single FA66E9B34EE3D92E; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A33AB4AFE1D676D2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
