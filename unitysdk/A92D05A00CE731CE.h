#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A92D05A00CE731CE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0F8570)
#define A92D05A00CE731CE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F8560)

inline static constexpr unsigned int A92D05A00CE731CE_TypeDefinitionIndex = 17287;

struct alignas(4) A92D05A00CE731CE
{
	::System::Boolean A64AC3B566E9F9B2; // 0x10

	::System::Void _ctor(::System::Boolean BF782114E4BF3AF9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A92D05A00CE731CE__CTOR_OFFSET))(this, BF782114E4BF3AF9);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A92D05A00CE731CE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
