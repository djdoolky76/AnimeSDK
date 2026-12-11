#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

#define FFAFB2B11E4E500D_B73E21C65871A114_OFFSET UNITYSDK_OFFSET(0xAE9C8A0)
#define FFAFB2B11E4E500D__CTOR_OFFSET UNITYSDK_OFFSET(0xAE9C890)

inline static constexpr unsigned int FFAFB2B11E4E500D_TypeDefinitionIndex = 5548;

class FFAFB2B11E4E500D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFB2B11E4E500D__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::StateMachine::GraphVariant B73E21C65871A114(::System::Boolean E195662459BB85EA)
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAFB2B11E4E500D_B73E21C65871A114_OFFSET))(this, E195662459BB85EA);
	}
};
