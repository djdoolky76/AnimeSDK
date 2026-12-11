#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EDF90CFA55868DEB;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEFED2DD26958820_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC30D10)

inline static constexpr unsigned int AEFED2DD26958820_TypeDefinitionIndex = 4571;

struct alignas(8) AEFED2DD26958820
{
	::EDF90CFA55868DEB* A1EA4D8F84478ED1; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEFED2DD26958820_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
