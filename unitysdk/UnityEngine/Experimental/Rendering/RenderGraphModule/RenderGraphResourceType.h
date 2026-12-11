#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourceType_TypeDefinitionIndex = 54547;

	enum class RenderGraphResourceType : ::System::Int32
	{
		Texture = 0,
		ComputeBuffer = 1,
		Count = 2,
	};
}
