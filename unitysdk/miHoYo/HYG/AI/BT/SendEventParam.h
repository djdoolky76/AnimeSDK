#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SendEventParam_TypeDefinitionIndex = 20291;

	struct alignas(4) SendEventParam
	{
		::System::Int32 eventId; // 0x10
		::System::Boolean hasParam; // 0x14
		::System::Boolean isBoolean; // 0x15
		::System::Boolean booleanValue; // 0x16
	};
}
