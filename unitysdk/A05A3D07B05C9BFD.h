#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A05A3D07B05C9BFD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBFD5240)

inline static constexpr unsigned int A05A3D07B05C9BFD_TypeDefinitionIndex = 1242;

struct alignas(4) A05A3D07B05C9BFD
{
	::System::Boolean B8C0B7566248079F; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A05A3D07B05C9BFD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
