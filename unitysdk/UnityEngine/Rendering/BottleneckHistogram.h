#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BottleneckHistogram_TypeDefinitionIndex = 54504;

	struct alignas(4) BottleneckHistogram
	{
		::System::Single PresentLimited; // 0x10
		::System::Single CPU; // 0x14
		::System::Single GPU; // 0x18
		::System::Single Balanced; // 0x1C
	};
}
