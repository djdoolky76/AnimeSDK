#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_ConflictRecord_TypeDefinitionIndex = 15483;

	struct alignas(8) InputManager_ConflictRecord
	{
		::System::Int32 hashName; // 0x10
		::System::Int32 actionType; // 0x14
		::System::String* source; // 0x18
	};
}
