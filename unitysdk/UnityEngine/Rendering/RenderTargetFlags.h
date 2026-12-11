#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderTargetFlags_TypeDefinitionIndex = 52209;

	enum class RenderTargetFlags : ::System::Int32
	{
		None = 0,
		ReadOnlyDepth = 1,
		ReadOnlyStencil = 2,
		ReadOnlyDepthStencil = 3,
	};
}
