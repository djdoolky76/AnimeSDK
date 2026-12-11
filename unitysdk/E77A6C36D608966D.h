#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define E77A6C36D608966D_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xB6044E0)
#define E77A6C36D608966D__CTOR_OFFSET UNITYSDK_OFFSET(0xB6045A0)

inline static constexpr unsigned int E77A6C36D608966D_TypeDefinitionIndex = 8199;

class E77A6C36D608966D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E77A6C36D608966D__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::Unity::Mathematics::float2 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + E77A6C36D608966D_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
