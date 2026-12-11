#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CopyDepthMode_TypeDefinitionIndex = 47653;

	enum class CopyDepthMode : ::System::Int32
	{
		AfterOpaques = 0,
		AfterTransparents = 1,
		ForcePrepass = 2,
	};
}
