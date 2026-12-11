#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int GraphicsBuffer_GfxUpdateBufferRange_TypeDefinitionIndex = 52941;

	struct alignas(4) GraphicsBuffer_GfxUpdateBufferRange
	{
		::System::UInt32 offsetFromWriteStart; // 0x10
		::System::UInt32 size; // 0x14
		::System::UIntPtr source; // 0x18
	};
}
