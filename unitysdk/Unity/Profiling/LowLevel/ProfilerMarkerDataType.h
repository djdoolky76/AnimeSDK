#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling::LowLevel
{
	inline static constexpr unsigned int ProfilerMarkerDataType_TypeDefinitionIndex = 52597;

	enum class ProfilerMarkerDataType : ::System::Byte
	{
		InstanceId = 1,
		Int32 = 2,
		UInt32 = 3,
		Int64 = 4,
		UInt64 = 5,
		Float = 6,
		Double = 7,
		String16 = 9,
		Blob8 = 11,
		GfxResourceId = 12,
	};
}
