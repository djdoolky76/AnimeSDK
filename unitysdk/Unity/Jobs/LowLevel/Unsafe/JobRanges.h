#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Jobs::LowLevel::Unsafe
{
	inline static constexpr unsigned int JobRanges_TypeDefinitionIndex = 52074;

	struct alignas(4) JobRanges
	{
		::System::Int32 BatchSize; // 0x10
		::System::Int32 NumJobs; // 0x14
		::System::Int32 TotalIterationCount; // 0x18
		::System::Byte _padding0[0x4];
		::System::IntPtr StartEndIndex; // 0x20
	};
}
