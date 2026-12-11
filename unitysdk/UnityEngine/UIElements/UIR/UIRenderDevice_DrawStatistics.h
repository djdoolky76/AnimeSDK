#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_DrawStatistics_TypeDefinitionIndex = 49474;

	struct alignas(4) UIRenderDevice_DrawStatistics
	{
		::System::Int32 currentFrameIndex; // 0x10
		::System::UInt32 totalIndices; // 0x14
		::System::UInt32 commandCount; // 0x18
		::System::UInt32 drawCommandCount; // 0x1C
		::System::UInt32 materialSetCount; // 0x20
		::System::UInt32 drawRangeCount; // 0x24
		::System::UInt32 drawRangeCallCount; // 0x28
		::System::UInt32 immediateDraws; // 0x2C
		::System::UInt32 stencilRefChanges; // 0x30
	};
}
