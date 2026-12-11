#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GoalData;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E59F8A2406ED0C0B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3A71F0)
#define E59F8A2406ED0C0B__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A7360)

inline static constexpr unsigned int E59F8A2406ED0C0B_TypeDefinitionIndex = 7347;

struct alignas(8) E59F8A2406ED0C0B
{
	::GoalData* F884A2CF9EC00470; // 0x10

	::System::Void _ctor(::GoalData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::GoalData*))((::PBYTE)hIl2Cpp + E59F8A2406ED0C0B__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E59F8A2406ED0C0B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
