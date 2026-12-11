#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE1FC943014682E4_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xC1433B0)
#define FE1FC943014682E4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1431C0)

inline static constexpr unsigned int FE1FC943014682E4_TypeDefinitionIndex = 11715;

struct alignas(4) FE1FC943014682E4
{
	::System::UInt32 E3D20B474F090DB1; // 0x10
	::System::Boolean E15316876EF5D207; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + FE1FC943014682E4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE1FC943014682E4_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
