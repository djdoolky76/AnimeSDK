#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStreamRange_TypeDefinitionIndex = 59453;

	struct alignas(8) UnsafeStreamRange
	{
		::PVOID Block; // 0x10
		::System::Int32 OffsetInFirstBlock; // 0x18
		::System::Int32 ElementCount; // 0x1C
		::System::Int32 LastOffset; // 0x20
		::System::Int32 NumberOfBlocks; // 0x24
	};
}
