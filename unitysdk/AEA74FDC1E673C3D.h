#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEA74FDC1E673C3D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88CFD60)

inline static constexpr unsigned int AEA74FDC1E673C3D_TypeDefinitionIndex = 19588;

struct alignas(4) AEA74FDC1E673C3D
{
	::System::UInt32 AE4FB0FC3778981E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEA74FDC1E673C3D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
