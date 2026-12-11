#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_ViewResourceHandles_TypeDefinitionIndex = 47486;

	struct alignas(4) DLSSPass_ViewResourceHandles
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle srcMotionVectors; // 0x18
	};
}
