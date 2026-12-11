#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC51FCDAD5AFCD21_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8CFAC70)
#define AC51FCDAD5AFCD21_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8CFABC0)

inline static constexpr unsigned int AC51FCDAD5AFCD21_TypeDefinitionIndex = 20953;

struct alignas(4) AC51FCDAD5AFCD21
{
	::miHoYo::HYG::Entities::Entity E2BC5F5CB3DD818F; // 0x10

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC51FCDAD5AFCD21_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + AC51FCDAD5AFCD21_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
