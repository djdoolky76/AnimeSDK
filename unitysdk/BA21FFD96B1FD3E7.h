#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define BA21FFD96B1FD3E7_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xAA55BC0)
#define BA21FFD96B1FD3E7__CTOR_OFFSET UNITYSDK_OFFSET(0xAA55BB0)

inline static constexpr unsigned int BA21FFD96B1FD3E7_TypeDefinitionIndex = 3859;

class BA21FFD96B1FD3E7
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA21FFD96B1FD3E7__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::Int64 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BA21FFD96B1FD3E7_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
