#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int AsyncPhysicsMode_TypeDefinitionIndex = 54451;

	enum class AsyncPhysicsMode : ::System::Int32
	{
		NoAsync = 0,
		AsyncOverlapLateUpdate = 1,
		AsyncOverlapRender = 2,
	};
}
