#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB636BFAE4C9BA59_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9AA8280)
#define AB636BFAE4C9BA59__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA8260)

inline static constexpr unsigned int AB636BFAE4C9BA59_TypeDefinitionIndex = 2256;

struct alignas(8) AB636BFAE4C9BA59
{
	::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* EEE38D9D7BCB0601; // 0x10
	::miHoYo::HYG::AI::BT::BehaviourTreeGraph* AEC07D098ABA3908; // 0x18
	::System::UInt64 BCE9F60E8A52A0C6; // 0x20
	::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* F86244C2CF969C9A; // 0x28

	::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* EEE38D9D7BCB0601, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph* AEC07D098ABA3908, ::System::UInt64 BCE9F60E8A52A0C6, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* F86244C2CF969C9A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*, ::System::UInt64, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>*))((::PBYTE)hIl2Cpp + AB636BFAE4C9BA59__CTOR_OFFSET))(this, EEE38D9D7BCB0601, AEC07D098ABA3908, BCE9F60E8A52A0C6, F86244C2CF969C9A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB636BFAE4C9BA59_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
