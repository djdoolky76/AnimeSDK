#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::TimerLine
{
	inline static constexpr unsigned int TimerLineTest_BlockConfig_TypeDefinitionIndex = 5907;

	struct alignas(8) TimerLineTest_BlockConfig
	{
		::System::String* Name; // 0x10
		::System::Single Start; // 0x18
		::System::Single End; // 0x1C
		::System::Boolean IsMain; // 0x20
		::System::Boolean IsLoop; // 0x21
	};
}
