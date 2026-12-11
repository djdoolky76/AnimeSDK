#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubbleData_TextDuration_TypeDefinitionIndex = 13567;

	struct alignas(8) BubbleModule_BubbleData_TextDuration
	{
		::System::String* textId; // 0x10
		::System::String* text; // 0x18
		::System::Single duration; // 0x20
	};
}
