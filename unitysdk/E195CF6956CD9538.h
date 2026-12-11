#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E195CF6956CD9538_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC4B80D0)
#define E195CF6956CD9538_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC4B8020)

inline static constexpr unsigned int E195CF6956CD9538_TypeDefinitionIndex = 13095;

struct alignas(4) E195CF6956CD9538
{
	::miHoYo::HYG::Entities::Entity AD454D5519FE2630; // 0x10

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E195CF6956CD9538_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Int32& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Int32&))((::PBYTE)hIl2Cpp + E195CF6956CD9538_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
