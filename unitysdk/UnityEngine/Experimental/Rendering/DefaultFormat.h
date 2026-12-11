#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int DefaultFormat_TypeDefinitionIndex = 51991;

	enum class DefaultFormat : ::System::Int32
	{
		LDR = 0,
		HDR = 1,
		DepthStencil = 2,
		Shadow = 3,
		Video = 4,
	};
}
