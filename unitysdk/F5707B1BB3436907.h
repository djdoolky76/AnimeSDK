#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/StateMachine/ComparisonOperation.h"
#include "unitysdk/miHoYo/HYG/StateMachine/ConditionFragmentType.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"
#include "unitysdk/miHoYo/HYG/StateMachine/StateMachineGameplayTag.h"

inline static constexpr unsigned int F5707B1BB3436907_TypeDefinitionIndex = 60972;

struct alignas(4) F5707B1BB3436907
{
	::miHoYo::HYG::StateMachine::ConditionFragmentType F001312809ED3B48; // 0x10
	::System::Int32 F1B455B457BDB52A; // 0x14
	::System::Int32 FFEE35E9724454A2; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::StateMachine::GraphVariant BAE550D2272FB5A4; // 0x20
	::miHoYo::HYG::StateMachine::ComparisonOperation AB15D141AA907F63; // 0x30
	::System::Int32 B923F6531FDF668C; // 0x34
	::miHoYo::HYG::StateMachine::StateMachineGameplayTag EFC1F8D39E849527; // 0x38
	::System::Int32 BD91ED7CD76E20E7; // 0x3C
};
