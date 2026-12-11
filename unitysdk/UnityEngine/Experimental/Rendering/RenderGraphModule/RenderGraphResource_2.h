#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/IRenderGraphResource.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResource_2_TypeDefinitionIndex = 54567;

	template <typename T1, typename T2>
	class RenderGraphResource_2 : public ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource
	{
	public:
		T1 desc; // 0x0
		T2 graphicsResource; // 0x0
	};
}
