#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_RenderPassInputSummary_TypeDefinitionIndex = 47223;

	struct alignas(4) UniversalRenderer_RenderPassInputSummary
	{
		::System::Boolean requiresDepthTexture; // 0x10
		::System::Boolean requiresDepthPrepass; // 0x11
		::System::Boolean requiresNormalsTexture; // 0x12
		::System::Boolean requiresColorTexture; // 0x13
		::System::Boolean requiresColorTextureCreated; // 0x14
		::System::Boolean requiresMotionVectors; // 0x15
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::Universal::RenderPassEvent requiresDepthNormalAtEvent; // 0x18
		::UnityEngine::Rendering::Universal::RenderPassEvent requiresDepthTextureEarliestEvent; // 0x1C
	};
}
