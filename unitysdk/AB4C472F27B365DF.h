#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define AB4C472F27B365DF_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xA8F6BB0)
#define AB4C472F27B365DF__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F6C70)

inline static constexpr unsigned int AB4C472F27B365DF_TypeDefinitionIndex = 3546;

class AB4C472F27B365DF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB4C472F27B365DF__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::Int32 E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AB4C472F27B365DF_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
