#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC6EC581F60E5D3D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A0E400)

inline static constexpr unsigned int FC6EC581F60E5D3D_TypeDefinitionIndex = 20167;

struct alignas(4) FC6EC581F60E5D3D
{
	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC6EC581F60E5D3D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
