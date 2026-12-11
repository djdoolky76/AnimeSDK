#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Renderer2D_RenderPassInputSummary_TypeDefinitionIndex = 48263;

	struct alignas(4) Renderer2D_RenderPassInputSummary
	{
		::System::Boolean requiresDepthTexture; // 0x10
		::System::Boolean requiresColorTexture; // 0x11
	};
}
