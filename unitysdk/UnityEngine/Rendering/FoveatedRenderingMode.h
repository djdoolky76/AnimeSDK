#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FoveatedRenderingMode_TypeDefinitionIndex = 52783;

	enum class FoveatedRenderingMode : ::System::Int32
	{
		Disabled = 0,
		Enabled = 1,
	};
}
