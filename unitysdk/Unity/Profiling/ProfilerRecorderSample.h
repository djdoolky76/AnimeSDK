#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_PROFILING_PROFILERRECORDERSAMPLE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x15029430)

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerRecorderSample_TypeDefinitionIndex = 51942;

	struct alignas(4) ProfilerRecorderSample
	{
		::System::Int64 value; // 0x10
		::System::Int64 count; // 0x18
		::System::Int64 refValue; // 0x20

		::System::Int64 get_Count()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDERSAMPLE_GET_COUNT_OFFSET))(this);
		}
	};
}
