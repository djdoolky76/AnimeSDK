#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F18D49FA1C1F0FE5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA483590)
#define F18D49FA1C1F0FE5_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA4834E0)

inline static constexpr unsigned int F18D49FA1C1F0FE5_TypeDefinitionIndex = 25012;

struct alignas(8) F18D49FA1C1F0FE5
{
	::System::Action* AC076349D84DE1D2; // 0x10

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F18D49FA1C1F0FE5_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F18D49FA1C1F0FE5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
