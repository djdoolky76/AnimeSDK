#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD5CE711D3AE8AE2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD539B10)
#define BD5CE711D3AE8AE2__CTOR_OFFSET UNITYSDK_OFFSET(0xD539CA0)

inline static constexpr unsigned int BD5CE711D3AE8AE2_TypeDefinitionIndex = 19011;

struct alignas(4) BD5CE711D3AE8AE2
{
	::System::Boolean B4D2A179EF85B51C; // 0x10

	::System::Void _ctor(::System::Boolean FBBF79777AC6B0D0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BD5CE711D3AE8AE2__CTOR_OFFSET))(this, FBBF79777AC6B0D0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD5CE711D3AE8AE2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
