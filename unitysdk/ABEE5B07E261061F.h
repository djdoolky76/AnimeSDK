#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define ABEE5B07E261061F_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0x89C2380)
#define ABEE5B07E261061F__CTOR_OFFSET UNITYSDK_OFFSET(0x89C2370)

inline static constexpr unsigned int ABEE5B07E261061F_TypeDefinitionIndex = 20056;

class ABEE5B07E261061F
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEE5B07E261061F__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::Single E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ABEE5B07E261061F_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
