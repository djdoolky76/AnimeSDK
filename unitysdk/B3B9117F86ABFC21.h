#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/StateMachine/TransitionCascadePolicy.h"

#define B3B9117F86ABFC21_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0x13D21900)

inline static constexpr unsigned int B3B9117F86ABFC21_TypeDefinitionIndex = 60950;

struct alignas(4) B3B9117F86ABFC21
{
	::miHoYo::HYG::StateMachine::TransitionCascadePolicy F836CB962B6EF1DE; // 0x10
	::System::Int32 E709B73C8B53F74F; // 0x14

	/*
	static ::B3B9117F86ABFC21 F6698C95D0ACF082()
	{
		return ((::B3B9117F86ABFC21(*)())((::PBYTE)hIl2Cpp + B3B9117F86ABFC21_F6698C95D0ACF082_OFFSET))();
	}
	*/
};
