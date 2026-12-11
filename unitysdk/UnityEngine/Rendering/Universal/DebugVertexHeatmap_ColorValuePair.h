#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugVertexHeatmap_ColorValuePair_TypeDefinitionIndex = 47967;

	struct alignas(4) DebugVertexHeatmap_ColorValuePair
	{
		::UnityEngine::Color color; // 0x10
		::System::Int32 maxValue; // 0x20
	};
}
