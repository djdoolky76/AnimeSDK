#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Profiling/LowLevel/MarkerFlags.h"
#include "unitysdk/Unity/Profiling/LowLevel/ProfilerMarkerDataType.h"
#include "unitysdk/Unity/Profiling/ProfilerCategory.h"
#include "unitysdk/Unity/Profiling/ProfilerMarkerDataUnit.h"

#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERDESCRIPTION_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x15077A50)

namespace Unity::Profiling::LowLevel::Unsafe
{
	inline static constexpr unsigned int ProfilerRecorderDescription_TypeDefinitionIndex = 52475;

	struct alignas(8) ProfilerRecorderDescription
	{
		::Unity::Profiling::ProfilerCategory category; // 0x10
		::Unity::Profiling::LowLevel::MarkerFlags flags; // 0x12
		::Unity::Profiling::LowLevel::ProfilerMarkerDataType dataType; // 0x14
		::Unity::Profiling::ProfilerMarkerDataUnit unitType; // 0x15
		::System::Int32 reserved0; // 0x18
		::System::Int32 nameUtf8Len; // 0x1C
		::PVOID nameUtf8; // 0x20

		::Unity::Profiling::LowLevel::MarkerFlags get_Flags()
		{
			return ((::Unity::Profiling::LowLevel::MarkerFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERRECORDERDESCRIPTION_GET_FLAGS_OFFSET))(this);
		}
	};
}
