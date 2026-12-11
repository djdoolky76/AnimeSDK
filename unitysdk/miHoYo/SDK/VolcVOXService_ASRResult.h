#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_ASRResult_TypeDefinitionIndex = 46571;

	struct alignas(8) VolcVOXService_ASRResult
	{
		::System::String* sessionId; // 0x10
		::System::String* language; // 0x18
		::System::String* result; // 0x20
	};
}
