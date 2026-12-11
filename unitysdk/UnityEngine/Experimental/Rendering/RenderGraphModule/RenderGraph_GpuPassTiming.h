#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_GpuPassTiming_TypeDefinitionIndex = 54429;

	struct alignas(8) RenderGraph_GpuPassTiming
	{
		::System::String* name; // 0x10
		::System::Single gpuMs; // 0x18
	};
}
