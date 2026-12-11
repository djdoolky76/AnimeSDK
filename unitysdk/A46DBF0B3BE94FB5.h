#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A46DBF0B3BE94FB5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA848580)
#define A46DBF0B3BE94FB5_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA8484D0)

inline static constexpr unsigned int A46DBF0B3BE94FB5_TypeDefinitionIndex = 3242;

struct alignas(8) A46DBF0B3BE94FB5
{
	::miHoYo::HYG::Entities::Entity FF234AD3F764F6AB; // 0x10
	::System::Action* AC076349D84DE1D2; // 0x20

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A46DBF0B3BE94FB5_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A46DBF0B3BE94FB5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
