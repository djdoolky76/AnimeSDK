#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStreamBlock__Data_e__FixedBuffer.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStreamBlock_TypeDefinitionIndex = 59465;

	struct alignas(8) UnsafeStreamBlock
	{
		::PVOID Next; // 0x10
		::Unity::Collections::LowLevel::Unsafe::UnsafeStreamBlock__Data_e__FixedBuffer Data; // 0x18
	};
}
