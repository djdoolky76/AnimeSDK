#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GfxUpdateBufferRange_TypeDefinitionIndex = 49556;

	struct alignas(4) GfxUpdateBufferRange
	{
		::System::UInt32 offsetFromWriteStart; // 0x10
		::System::UInt32 size; // 0x14
		::System::UIntPtr source; // 0x18
	};
}
