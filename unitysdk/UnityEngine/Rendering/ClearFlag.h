#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ClearFlag_TypeDefinitionIndex = 54382;

	enum class ClearFlag : ::System::Int32
	{
		None = 0,
		Color = 1,
		Depth = 2,
		Stencil = 4,
		DepthStencil = 6,
		ColorStencil = 5,
		All = 7,
	};
}
