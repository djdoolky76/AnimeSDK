#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int FrameTiming_TypeDefinitionIndex = 52854;

	struct alignas(4) FrameTiming
	{
		::System::Double cpuFrameTime; // 0x10
		::System::Double cpuMainThreadFrameTime; // 0x18
		::System::Double cpuMainThreadPresentWaitTime; // 0x20
		::System::Double cpuRenderThreadFrameTime; // 0x28
		::System::Double gpuFrameTime; // 0x30
		::System::UInt64 frameStartTimestamp; // 0x38
		::System::UInt64 firstSubmitTimestamp; // 0x40
		::System::UInt64 cpuTimePresentCalled; // 0x48
		::System::UInt64 cpuTimeFrameComplete; // 0x50
		::System::Single heightScale; // 0x58
		::System::Single widthScale; // 0x5C
		::System::UInt32 syncInterval; // 0x60
	};
}
