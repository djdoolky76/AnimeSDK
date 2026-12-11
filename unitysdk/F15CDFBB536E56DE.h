#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F15CDFBB536E56DE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E73DD0)
#define F15CDFBB536E56DE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E73F40)

inline static constexpr unsigned int F15CDFBB536E56DE_TypeDefinitionIndex = 21596;

struct alignas(8) F15CDFBB536E56DE
{
	::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* A1EE35F540054C2D; // 0x10

	::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*))((::PBYTE)hIl2Cpp + F15CDFBB536E56DE__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F15CDFBB536E56DE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
