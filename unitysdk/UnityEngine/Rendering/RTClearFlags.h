#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RTClearFlags_TypeDefinitionIndex = 52041;

	enum class RTClearFlags : ::System::Int32
	{
		None = 0,
		Color = 1,
		Depth = 2,
		Stencil = 4,
		All = 7,
		DepthStencil = 6,
		ColorDepth = 3,
		ColorStencil = 5,
	};
}
