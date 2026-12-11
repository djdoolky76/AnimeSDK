#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GroundSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB24944B38F19837_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98ADF60)
#define FB24944B38F19837__CTOR_OFFSET UNITYSDK_OFFSET(0x98ADF50)

inline static constexpr unsigned int FB24944B38F19837_TypeDefinitionIndex = 22016;

struct alignas(4) FB24944B38F19837
{
	::miHoYo::HYG::Entities::GroundSourceType BCBE9694828E07D1; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::GroundSourceType FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GroundSourceType))((::PBYTE)hIl2Cpp + FB24944B38F19837__CTOR_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB24944B38F19837_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
