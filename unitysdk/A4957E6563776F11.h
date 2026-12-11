#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define A4957E6563776F11_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0x9C3DF70)
#define A4957E6563776F11__CTOR_OFFSET UNITYSDK_OFFSET(0x9C3E040)

inline static constexpr unsigned int A4957E6563776F11_TypeDefinitionIndex = 22531;

class A4957E6563776F11
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4957E6563776F11__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::Int16 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + A4957E6563776F11_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
