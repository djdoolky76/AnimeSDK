#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define A291EDFC85D15EF6_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0x9E2ABE0)
#define A291EDFC85D15EF6__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2ACB0)

inline static constexpr unsigned int A291EDFC85D15EF6_TypeDefinitionIndex = 23092;

class A291EDFC85D15EF6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A291EDFC85D15EF6__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::UInt16 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + A291EDFC85D15EF6_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
