#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class CommandBuffer; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphParameters_TypeDefinitionIndex = 54566;

	struct alignas(8) RenderGraphParameters
	{
		::System::String* executionName; // 0x10
		::System::Int32 currentFrameIndex; // 0x18
		::System::Boolean rendererListCulling; // 0x1C
		::System::Boolean manualBRGResourcesUpdate; // 0x1D
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::ScriptableRenderContext scriptableRenderContext; // 0x20
		::UnityEngine::Rendering::CommandBuffer* commandBuffer; // 0x28
	};
}
