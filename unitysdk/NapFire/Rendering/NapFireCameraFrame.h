#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Camera; }

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireCameraFrame_TypeDefinitionIndex = 18599;

	struct alignas(8) NapFireCameraFrame
	{
		::UnityEngine::Camera* Camera; // 0x10
		::UnityEngine::Matrix4x4 View; // 0x18
		::UnityEngine::Matrix4x4 Projection; // 0x58
		::UnityEngine::Rect Viewport; // 0x98
		::UnityEngine::Rendering::RenderTargetIdentifier Color; // 0xA8
		::UnityEngine::Rendering::RenderTargetIdentifier DepthAttachment; // 0xD0
		::UnityEngine::Rendering::RenderTargetIdentifier SampledDepth; // 0xF8
	};
}
