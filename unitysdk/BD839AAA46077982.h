#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GoalData;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD839AAA46077982_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98BB1E0)
#define BD839AAA46077982__CTOR_OFFSET UNITYSDK_OFFSET(0x98BB1D0)

inline static constexpr unsigned int BD839AAA46077982_TypeDefinitionIndex = 22040;

struct alignas(8) BD839AAA46077982
{
	::GoalData* B2CD47968AC4394A; // 0x10

	::System::Void _ctor(::GoalData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::GoalData*))((::PBYTE)hIl2Cpp + BD839AAA46077982__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD839AAA46077982_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
