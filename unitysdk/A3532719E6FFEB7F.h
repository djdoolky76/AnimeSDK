#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3532719E6FFEB7F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD67660)
#define A3532719E6FFEB7F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBD67650)
#define A3532719E6FFEB7F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBD677D0)

inline static constexpr unsigned int A3532719E6FFEB7F_TypeDefinitionIndex = 10651;

struct alignas(8) A3532719E6FFEB7F
{
	::miHoYo::HYG::AI::BT::BehaviourTreeGraph* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::AI::BT::BehaviourTreeGraph* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*))((::PBYTE)hIl2Cpp + A3532719E6FFEB7F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3532719E6FFEB7F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::AI::BT::BehaviourTreeGraph* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3532719E6FFEB7F_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
