#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ThreadedBatchContext_TypeDefinitionIndex = 52337;

	struct alignas(4) ThreadedBatchContext
	{
		::System::IntPtr batchRendererGroup; // 0x10
	};
}
