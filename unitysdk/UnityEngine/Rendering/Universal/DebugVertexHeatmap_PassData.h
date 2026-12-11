#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugVertexHeatmap_PassData_TypeDefinitionIndex = 47968;

	struct alignas(4) DebugVertexHeatmap_PassData
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle vertexHeatmap; // 0x10
	};
}
