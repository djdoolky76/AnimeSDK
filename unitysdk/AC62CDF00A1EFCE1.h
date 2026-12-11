#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC62CDF00A1EFCE1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7E1DF0)
#define AC62CDF00A1EFCE1__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E1DE0)

inline static constexpr unsigned int AC62CDF00A1EFCE1_TypeDefinitionIndex = 8948;

struct alignas(4) AC62CDF00A1EFCE1
{
	::miHoYo::HYG::Entities::Entity B07C655E82E685CF; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC62CDF00A1EFCE1__CTOR_OFFSET))(this, E0D5863CE515B93D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC62CDF00A1EFCE1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
