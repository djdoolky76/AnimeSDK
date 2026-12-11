#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXBatchInfo_TypeDefinitionIndex = 61480;

	struct alignas(4) VFXBatchInfo
	{
		::System::UInt32 capacity; // 0x10
		::System::UInt32 activeInstanceCount; // 0x14
	};
}
